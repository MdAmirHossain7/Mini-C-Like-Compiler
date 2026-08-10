#include "ParseTree.h"

#include <iostream>

using namespace std;

// Constructor
ParseTreeNode::ParseTreeNode(string label)
{
  this->label = label;
}

// Destructor
ParseTreeNode::~ParseTreeNode()
{
  for (ParseTreeNode *child : children)
  {
    delete child;
  }
}

// Add child node
void ParseTreeNode::addChild(ParseTreeNode *child)
{
  children.push_back(child);
}

// Print tree
void ParseTreeNode::print(int level)
{
  for (int i = 0; i < level; i++)
  {
    cout << "  ";
  }

  cout << label << endl;

  for (ParseTreeNode *child : children)
  {
    child->print(level + 1);
  }
}

// Getter
string ParseTreeNode::getLabel()
{
  return label;
}