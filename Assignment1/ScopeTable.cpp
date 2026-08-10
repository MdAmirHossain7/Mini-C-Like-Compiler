#include "ScopeTable.h"

// Constructor
ScopeTable::ScopeTable(int bucketSize, string id, ScopeTable *parentScope)
{
  this->bucketSize = bucketSize;
  this->id = id;
  this->parentScope = parentScope;

  table = new SymbolInfo *[bucketSize];

  for (int i = 0; i < bucketSize; i++)
  {
    table[i] = nullptr;
  }
}

// Destructor
ScopeTable::~ScopeTable()
{
  for (int i = 0; i < bucketSize; i++)
  {
    SymbolInfo *current = table[i];

    while (current != nullptr)
    {
      SymbolInfo *temp = current;

      current = current->getNext();

      delete temp;
    }
  }

  delete[] table;
}

int ScopeTable::hashFunction(string name)
{
  unsigned long hash = 0;

  for (char ch : name)
  {
    hash = (hash * 31 + ch) % bucketSize;
  }

  return hash;
}

bool ScopeTable::insert(SymbolInfo *symbol)
{
  int index = hashFunction(symbol->getName());

  // Check duplicate symbol
  SymbolInfo *current = table[index];

  while (current != nullptr)
  {
    if (current->getName() == symbol->getName())
    {
      return false;
    }

    current = current->getNext();
  }

  // Insert at beginning of chain

  symbol->setNext(table[index]);

  table[index] = symbol;

  return true;
}

SymbolInfo *ScopeTable::lookup(string name)
{
  int index = hashFunction(name);

  SymbolInfo *current = table[index];

  while (current != nullptr)
  {
    if (current->getName() == name)
    {
      return current;
    }

    current = current->getNext();
  }

  return nullptr;
}

bool ScopeTable::remove(string name)
{
  int index = hashFunction(name);

  SymbolInfo *current = table[index];
  SymbolInfo *previous = nullptr;

  while (current != nullptr)
  {
    if (current->getName() == name)
    {
      if (previous == nullptr)
      {
        table[index] = current->getNext();
      }
      else
      {
        previous->setNext(current->getNext());
      }

      delete current;

      return true;
    }

    previous = current;
    current = current->getNext();
  }

  return false;
}

void ScopeTable::print()
{
  cout << "ScopeTable # " << id << endl;

  for (int i = 0; i < bucketSize; i++)
  {
    cout << i << " --> ";

    SymbolInfo *current = table[i];

    while (current != nullptr)
    {
      cout << "<"
           << current->getName()
           << ","
           << current->getType()
           << "> ";

      current = current->getNext();
    }

    cout << endl;
  }
}

ScopeTable *ScopeTable::getParentScope()
{
  return parentScope;
}

string ScopeTable::getID()
{
  return id;
}