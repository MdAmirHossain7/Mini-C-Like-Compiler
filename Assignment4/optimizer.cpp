#include "optimizer.h"

static string trim(const string &str)
{
    size_t first = str.find_first_not_of(" \t\r\n");

    if (string::npos == first)
        return "";

    size_t last = str.find_last_not_of(" \t\r\n");

    return str.substr(first, last - first + 1);
}

void PeepholeOptimizer::optimize(const string &inputFile, const string &outputFile)
{
    ifstream inFile(inputFile);

    if (!inFile.is_open())
    {
        cerr << "Error: Cannot open input file: " << inputFile << endl;
        return;
    }

    vector<string> lines;
    string line;

    while (getline(inFile, line))
    {
        lines.push_back(line);
    }

    inFile.close();

    vector<string> optimized;

    for (size_t i = 0; i < lines.size(); ++i)
    {
        string curr = trim(lines[i]);

        string next =
            (i + 1 < lines.size())
                ? trim(lines[i + 1])
                : "";

        // -------------------------------------------------
        // Rule 7:
        // Remove generated addition/subtraction by zero
        //
        // Generated pattern:
        //
        // PUSH AX
        // MOV AX, 0
        // MOV BX, AX
        // POP AX
        // ADD AX, BX
        //
        // or:
        //
        // PUSH AX
        // MOV AX, 0
        // MOV BX, AX
        // POP AX
        // SUB AX, BX
        //
        // Since BX contains 0, the operation changes nothing.
        // -------------------------------------------------

        if (i + 4 < lines.size())
        {
            string l1 = trim(lines[i]);
            string l2 = trim(lines[i + 1]);
            string l3 = trim(lines[i + 2]);
            string l4 = trim(lines[i + 3]);
            string l5 = trim(lines[i + 4]);

            if (l1 == "PUSH AX" &&
                l2 == "MOV AX, 0" &&
                l3 == "MOV BX, AX" &&
                l4 == "POP AX" &&
                (l5 == "ADD AX, BX" || l5 == "SUB AX, BX"))
            {
                i += 4;
                continue;
            }
        }

        // -------------------------------------------------
        // Rule 1:
        // Eliminate truly redundant MOV pair
        //
        // Safe case:
        //
        // MOV AX, x
        // MOV AX, x
        //
        // The second instruction does exactly the same
        // thing as the first one, so it can be removed.
        //
        // IMPORTANT:
        // Do NOT remove:
        //
        // MOV AX, x
        // MOV x, AX
        //
        // because that represents:
        //
        // x = x
        //
        // Similarly, do NOT remove:
        //
        // MOV AX, a
        // MOV x, AX
        //
        // because that represents:
        //
        // x = a
        // -------------------------------------------------

        if (curr.find("MOV ") == 0 &&
            next.find("MOV ") == 0)
        {
            size_t cComma = curr.find(',');
            size_t nComma = next.find(',');

            if (cComma != string::npos &&
                nComma != string::npos)
            {
                string dest1 =
                    trim(curr.substr(4, cComma - 4));

                string src1 =
                    trim(curr.substr(cComma + 1));

                string dest2 =
                    trim(next.substr(4, nComma - 4));

                string src2 =
                    trim(next.substr(nComma + 1));

                // Remove only exact duplicate MOV instructions.
                if (dest1 == dest2 &&
                    src1 == src2)
                {
                    optimized.push_back(lines[i]);

                    i++;
                    continue;
                }
            }
        }

        // -------------------------------------------------
        // Rule 2:
        // Remove redundant PUSH/POP of the same register
        //
        // Example:
        // PUSH AX
        // POP AX
        // -------------------------------------------------

        if (curr.find("PUSH ") == 0 &&
            next.find("POP ") == 0)
        {
            string reg1 =
                trim(curr.substr(5));

            string reg2 =
                trim(next.substr(4));

            if (reg1 == reg2)
            {
                // Both instructions cancel each other.
                i++;
                continue;
            }
        }

        // -------------------------------------------------
        // Rule 3:
        // Remove identity arithmetic
        //
        // ADD AX, 0
        // SUB AX, 0
        // -------------------------------------------------

        if (curr == "ADD AX, 0" ||
            curr == "SUB AX, 0")
        {
            continue;
        }

        // -------------------------------------------------
        // Rule 4:
        // Remove multiplication by 1
        //
        // IMUL BX
        //
        // This rule is intentionally NOT applied here
        // because the previous value of BX is not known.
        //
        // So we only optimize explicit immediate forms
        // if they appear in the assembly.
        // -------------------------------------------------

        if (curr == "IMUL AX, 1" ||
            curr == "MUL AX, 1")
        {
            continue;
        }

        // -------------------------------------------------
        // Rule 5:
        // Remove division by 1 when explicitly generated
        //
        // IDIV AX, 1 / DIV AX, 1
        //
        // Not normally generated by the current code
        // generator, but kept as a safe pattern.
        // -------------------------------------------------

        if (curr == "IDIV AX, 1" ||
            curr == "DIV AX, 1")
        {
            continue;
        }

        // -------------------------------------------------
        // Rule 6:
        // Remove JMP immediately followed by its target
        //
        // Example:
        //
        // JMP L1
        // L1:
        //
        // becomes:
        //
        // L1:
        // -------------------------------------------------

        if (curr.find("JMP ") == 0)
        {
            string target =
                trim(curr.substr(4));

            string targetLabel = target + ":";

            if (next == targetLabel)
            {
                // Do not add JMP.
                continue;
            }
        }

        // -------------------------------------------------
        // Rule 8:
        // Remove generated multiplication/division by 1
        //
        // Multiplication pattern:
        //
        // MOV AX, x
        // PUSH AX
        // MOV AX, 1
        // MOV BX, AX
        // POP AX
        // IMUL BX
        // MOV x, AX
        //
        // Since BX = 1:
        //
        // x * 1 = x
        //
        // So the arithmetic operation can be removed.
        //
        // Division pattern:
        //
        // MOV AX, x
        // PUSH AX
        // MOV AX, 1
        // MOV BX, AX
        // POP AX
        // CWD
        // IDIV BX
        // MOV x, AX
        //
        // Since BX = 1:
        //
        // x / 1 = x
        //
        // We keep:
        //
        // MOV AX, x
        // MOV x, AX
        // -------------------------------------------------

        if (i + 6 < lines.size())
        {
            string l1 = trim(lines[i]);
            string l2 = trim(lines[i + 1]);
            string l3 = trim(lines[i + 2]);
            string l4 = trim(lines[i + 3]);
            string l5 = trim(lines[i + 4]);
            string l6 = trim(lines[i + 5]);
            string l7 = trim(lines[i + 6]);

            // Multiplication by 1
            if (l2 == "PUSH AX" &&
                l3 == "MOV AX, 1" &&
                l4 == "MOV BX, AX" &&
                l5 == "POP AX" &&
                l6 == "IMUL BX" &&
                l7.find("MOV ") == 0)
            {
                // Keep only the original value load.
                optimized.push_back(lines[i]);

                // Skip:
                // PUSH AX
                // MOV AX, 1
                // MOV BX, AX
                // POP AX
                // IMUL BX
                //
                // The final MOV x, AX will be processed normally.
                i += 5;
                continue;
            }

            // Division by 1
            if (l2 == "PUSH AX" &&
                l3 == "MOV AX, 1" &&
                l4 == "MOV BX, AX" &&
                l5 == "POP AX" &&
                l6 == "CWD" &&
                l7 == "IDIV BX")
            {
                // Keep the original value load.
                optimized.push_back(lines[i]);

                // Skip:
                // PUSH AX
                // MOV AX, 1
                // MOV BX, AX
                // POP AX
                // CWD
                // IDIV BX
                //
                // The final MOV x, AX will be processed normally.
                i += 6;
                continue;
            }
        }

        // Keep instruction unchanged.
        optimized.push_back(lines[i]);
    }

    ofstream outFile(outputFile);

    if (!outFile.is_open())
    {
        cerr << "Error: Cannot open output file: " << outputFile << endl;
        return;
    }

    for (const string &optLine : optimized)
    {
        outFile << optLine << "\n";
    }

    outFile.close();
}
