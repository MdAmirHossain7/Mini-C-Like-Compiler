#ifndef SYMBOLTABLE_H
#define SYMBOLTABLE_H

#include "ScopeTable.h"

class SymbolTable
{
private:
  ScopeTable *currentScope;

  int bucketSize;

  int scopeCount;

public:
  SymbolTable(int bucketSize);

  ~SymbolTable();

  void enterScope();

  bool exitScope();

  bool insert(string name, string type, string kind);

  bool remove(string name);

  SymbolInfo *lookup(string name);

  void printCurrentScope();

  void printAllScope();
};

#endif