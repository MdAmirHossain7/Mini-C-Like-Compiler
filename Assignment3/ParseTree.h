#ifndef PARSETREE_H
#define PARSETREE_H

#include <string>
#include <vector>

using namespace std;

class ParseTreeNode
{
private:
  string label;

  vector<ParseTreeNode *> children;

public:
  ParseTreeNode(string label);

  ~ParseTreeNode();

  void addChild(ParseTreeNode *child);

  void print(int level = 0);

  string getLabel();
};

#endif