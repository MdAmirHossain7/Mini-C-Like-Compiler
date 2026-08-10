#include "code_gen.h"

CodeGenerator::CodeGenerator(const string &outputFilename)
{
    asmFile.open(outputFilename);
    labelCount = 0;
}

CodeGenerator::~CodeGenerator()
{
    if (asmFile.is_open())
    {
        asmFile.close();
    }
}

string CodeGenerator::newLabel()
{
    return "L" + to_string(labelCount++);
}

void CodeGenerator::emitHeader()
{
    asmFile << ".MODEL SMALL\n";
    asmFile << ".STACK 100H\n";
    asmFile << ".DATA\n";

    // Declare all global variables extracted from the parse tree
    for (const string &var : globalVars)
    {
        asmFile << "    " << var << " DW ?\n";
    }

    asmFile << ".CODE\n";
    asmFile << "MAIN PROC\n";
    asmFile << "    MOV AX, @DATA\n";
    asmFile << "    MOV DS, AX\n\n";
}

void CodeGenerator::emitFooter()
{
    asmFile << "\n    MOV AH, 4CH\n";
    asmFile << "    INT 21H\n";
    asmFile << "MAIN ENDP\n";
    asmFile << "END MAIN\n";
}

void CodeGenerator::collectDataSegment(ParseTreeNode *node)
{
    if (!node)
        return;

    if (node->getLabel() == "declaration")
    {
        // Declaration nodes have children: INT/FLOAT, ID, (optional: '=', INT_NUMBER)
        if (node->children.size() >= 2)
        {
            string varName = node->children[1]->getLabel();
            globalVars.push_back(varName);
        }
    }

    for (ParseTreeNode *child : node->children)
    {
        collectDataSegment(child);
    }
}

void CodeGenerator::generateCode(ParseTreeNode *root)
{
    if (!root)
        return;

    collectDataSegment(root);
    emitHeader();
    traverseAST(root);
    emitFooter();

    asmFile.close();
}

void CodeGenerator::traverseAST(ParseTreeNode *node)
{
    if (!node)
        return;

    string label = node->getLabel();

    // Variable initializations inside declaration nodes
    if (label == "declaration")
    {
        if (node->children.size() >= 4 && node->children[2]->getLabel() == "=")
        {
            string varName = node->children[1]->getLabel();
            traverseAST(node->children[3]); // Evaluate value into AX
            asmFile << "    MOV " << varName << ", AX\n";
        }
        return;
    }

    // Assignment statement: ID = expression
    if (label == "assignment")
    {
        string varName = node->children[0]->getLabel();
        traverseAST(node->children[2]);
        asmFile << "    MOV " << varName << ", AX\n";
        return;
    }

    // Numbers & Variables
    if (label == "INT_NUMBER" || label == "FLOAT_NUMBER")
    {
        string val = node->children[0]->getLabel();
        asmFile << "    MOV AX, " << val << "\n";
        return;
    }
    if (label == "ID")
    {
        string varName = node->children[0]->getLabel();
        asmFile << "    MOV AX, " << varName << "\n";
        return;
    }

    // Arithmetic operators
    if (label == "+")
    {
        traverseAST(node->children[0]);
        asmFile << "    PUSH AX\n";
        traverseAST(node->children[1]);
        asmFile << "    MOV BX, AX\n";
        asmFile << "    POP AX\n";
        asmFile << "    ADD AX, BX\n";
        return;
    }
    if (label == "-")
    {
        traverseAST(node->children[0]);
        asmFile << "    PUSH AX\n";
        traverseAST(node->children[1]);
        asmFile << "    MOV BX, AX\n";
        asmFile << "    POP AX\n";
        asmFile << "    SUB AX, BX\n";
        return;
    }
    if (label == "*")
    {
        traverseAST(node->children[0]);
        asmFile << "    PUSH AX\n";
        traverseAST(node->children[1]);
        asmFile << "    MOV BX, AX\n";
        asmFile << "    POP AX\n";
        asmFile << "    IMUL BX\n";
        return;
    }
    if (label == "/")
    {
        traverseAST(node->children[0]);
        asmFile << "    PUSH AX\n";
        traverseAST(node->children[1]);
        asmFile << "    MOV BX, AX\n";
        asmFile << "    POP AX\n";
        asmFile << "    CWD\n";
        asmFile << "    IDIV BX\n";
        return;
    }

    // Logical AND
    if (label == "&&")
    {
        string lFalse = newLabel();
        string lEnd = newLabel();

        traverseAST(node->children[0]);
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lFalse << "\n";

        traverseAST(node->children[1]);
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lFalse << "\n";

        asmFile << "    MOV AX, 1\n";
        asmFile << "    JMP " << lEnd << "\n";

        asmFile << lFalse << ":\n";
        asmFile << "    MOV AX, 0\n";

        asmFile << lEnd << ":\n";

        return;
    }

    // Logical OR
    if (label == "||")
    {
        string lTrue = newLabel();
        string lEnd = newLabel();

        traverseAST(node->children[0]);
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JNE " << lTrue << "\n";

        traverseAST(node->children[1]);
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JNE " << lTrue << "\n";

        asmFile << "    MOV AX, 0\n";
        asmFile << "    JMP " << lEnd << "\n";

        asmFile << lTrue << ":\n";
        asmFile << "    MOV AX, 1\n";

        asmFile << lEnd << ":\n";

        return;
    }

    // Logical NOT
    if (label == "!")
    {
        string lTrue = newLabel();
        string lEnd = newLabel();

        traverseAST(node->children[0]);

        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lTrue << "\n";

        asmFile << "    MOV AX, 0\n";
        asmFile << "    JMP " << lEnd << "\n";

        asmFile << lTrue << ":\n";
        asmFile << "    MOV AX, 1\n";

        asmFile << lEnd << ":\n";

        return;
    }

    // Relational Operators (<, >, <=, >=, ==, !=)
    if (label == "<" || label == ">" || label == "<=" || label == ">=" || label == "==" || label == "!=")
    {
        traverseAST(node->children[0]);
        asmFile << "    PUSH AX\n";
        traverseAST(node->children[1]);
        asmFile << "    MOV BX, AX\n";
        asmFile << "    POP AX\n";
        asmFile << "    CMP AX, BX\n";

        string lTrue = newLabel();
        string lEnd = newLabel();

        if (label == "<")
            asmFile << "    JL " << lTrue << "\n";
        else if (label == ">")
            asmFile << "    JG " << lTrue << "\n";
        else if (label == "<=")
            asmFile << "    JLE " << lTrue << "\n";
        else if (label == ">=")
            asmFile << "    JGE " << lTrue << "\n";
        else if (label == "==")
            asmFile << "    JE " << lTrue << "\n";
        else if (label == "!=")
            asmFile << "    JNE " << lTrue << "\n";

        asmFile << "    MOV AX, 0\n";
        asmFile << "    JMP " << lEnd << "\n";
        asmFile << lTrue << ":\n";
        asmFile << "    MOV AX, 1\n";
        asmFile << lEnd << ":\n";
        return;
    }
    // Control Flow: IF-ELSE-IF-ELSE
    if (label == "if_else_if_statement")
    {
        string lElse = newLabel();
        string lEnd = newLabel();

        // IF condition
        traverseAST(node->children[1]);

        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lElse << "\n";

        // IF body
        traverseAST(node->children[2]);

        // IF was true, skip the remaining ELSE-IF / ELSE chain
        asmFile << "    JMP " << lEnd << "\n";

        // ELSE-IF / ELSE part
        asmFile << lElse << ":\n";
        traverseAST(node->children[4]);

        asmFile << lEnd << ":\n";

        return;
    }

    // Control Flow: IF & IF-ELSE
    if (label == "if_statement")
    {
        string lEnd = newLabel();
        traverseAST(node->children[1]); // Condition
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lEnd << "\n";
        traverseAST(node->children[2]); // IF body
        asmFile << lEnd << ":\n";
        return;
    }

    if (label == "if_else_statement")
    {
        string lElse = newLabel();
        string lEnd = newLabel();
        traverseAST(node->children[1]); // Condition
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lElse << "\n";
        traverseAST(node->children[2]); // IF body
        asmFile << "    JMP " << lEnd << "\n";
        asmFile << lElse << ":\n";
        traverseAST(node->children[4]); // ELSE body
        asmFile << lEnd << ":\n";
        return;
    }

    // Control Flow: WHILE
    if (label == "while_statement")
    {
        string lStart = newLabel();
        string lEnd = newLabel();

        asmFile << lStart << ":\n";
        traverseAST(node->children[1]); // Condition
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lEnd << "\n";
        traverseAST(node->children[2]); // Body
        asmFile << "    JMP " << lStart << "\n";
        asmFile << lEnd << ":\n";
        return;
    }

    // Control Flow: FOR (FOR '(' init ';' condition ';' update ')' body)
    if (label == "for_statement")
    {
        string lStart = newLabel();
        string lEnd = newLabel();

        traverseAST(node->children[1]); // Init assignment
        asmFile << lStart << ":\n";
        traverseAST(node->children[2]); // Condition expression
        asmFile << "    CMP AX, 0\n";
        asmFile << "    JE " << lEnd << "\n";
        traverseAST(node->children[4]); // Compound statement body
        traverseAST(node->children[3]); // Update assignment
        asmFile << "    JMP " << lStart << "\n";
        asmFile << lEnd << ":\n";
        return;
    }

    // Recursive traversal for generic structural nodes
    for (ParseTreeNode *child : node->children)
    {
        traverseAST(child);
    }
}