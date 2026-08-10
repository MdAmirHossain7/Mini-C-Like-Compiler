#ifndef CODE_GEN_H
#define CODE_GEN_H

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <unordered_map>
#include "ParseTree.h"
#include "SymbolTable.h"

using namespace std;

class CodeGenerator {
private:
    ofstream asmFile;
    int labelCount;
    vector<string> globalVars;

    string newLabel();
    void emitHeader();
    void emitFooter();
    void collectDataSegment(ParseTreeNode* root);

public:
    CodeGenerator(const string& outputFilename);
    ~CodeGenerator();

    void generateCode(ParseTreeNode* root);
    void traverseAST(ParseTreeNode* node);
};

#endif