#ifndef SCOPETABLE_H
#define SCOPETABLE_H

#include "SymbolInfo.h"
#include <iostream>

using namespace std;

class ScopeTable
{
private:
  int bucketSize;

  SymbolInfo **table;

  string id;

  ScopeTable *parentScope;

  int hashFunction(string name);

public:
  ScopeTable(int bucketSize, string id, ScopeTable *parentScope = nullptr);

  ~ScopeTable();

  bool insert(SymbolInfo *symbol);

  bool remove(string name);

  SymbolInfo *lookup(string name);

  void print();

  string getID();

  ScopeTable *getParentScope();
};

#endif