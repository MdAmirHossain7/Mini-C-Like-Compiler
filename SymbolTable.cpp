#include "SymbolTable.h"

// Constructor
SymbolTable::SymbolTable(int bucketSize)
{
  this->bucketSize = bucketSize;

  scopeCount = 1;

  currentScope = new ScopeTable(bucketSize, "1");
}

void SymbolTable::enterScope()
{
  scopeCount++;

  string id = to_string(scopeCount);

  ScopeTable *newScope = new ScopeTable(bucketSize, id, currentScope);

  currentScope = newScope;
}

bool SymbolTable::exitScope()
{
    if (currentScope == nullptr)
        return false;

    if (currentScope->getParentScope() == nullptr)
        return false;

    ScopeTable *temp = currentScope;
    currentScope = currentScope->getParentScope();
    delete temp;

    return true;
}

bool SymbolTable::insert(string name, string type, string kind)
{
  SymbolInfo *symbol = new SymbolInfo(name, type, kind);

  if (currentScope->insert(symbol))
  {
    return true;
  }

  delete symbol;

  return false;
}

SymbolInfo *SymbolTable::lookup(string name)
{
  ScopeTable *temp = currentScope;

  while (temp != nullptr)
  {
    SymbolInfo *symbol = temp->lookup(name);

    if (symbol != nullptr)
    {
      return symbol;
    }

    temp = temp->getParentScope();
  }

  return nullptr;
}

void SymbolTable::printCurrentScope()
{
  if (currentScope != nullptr)
  {
    currentScope->print();
  }
}

// Destructor
SymbolTable::~SymbolTable()
{
  while (currentScope != nullptr)
  {
    ScopeTable *temp = currentScope;

    currentScope = currentScope->getParentScope();

    delete temp;
  }
}

bool SymbolTable::remove(string name)
{
  return currentScope->remove(name);
}

void SymbolTable::printAllScope()
{
  ScopeTable *temp = currentScope;

  while (temp != nullptr)
  {
    temp->print();

    temp = temp->getParentScope();
  }
}
