#ifndef PARSETREE_H
#define PARSETREE_H

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class ParseTreeNode
{
public: // private theke public-e anben
    string label;
    vector<ParseTreeNode *> children;

    ParseTreeNode(string label);
    ~ParseTreeNode();
    void addChild(ParseTreeNode *child);
    void print(int level = 0);
    string getLabel();
};

#endif