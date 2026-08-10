#include "SymbolInfo.h"

// Constructor
SymbolInfo::SymbolInfo(string name, string type, string kind)
{
  this->name = name;
  this->type = type;
  this->kind = kind;
  this->next = nullptr;
}

// Destructor
SymbolInfo::~SymbolInfo()
{
}

// Getter Functions

string SymbolInfo::getName()
{
  return name;
}

string SymbolInfo::getType()
{
  return type;
}

string SymbolInfo::getKind()
{
  return kind;
}

SymbolInfo *SymbolInfo::getNext()
{
  return next;
}

// Setter Functions

void SymbolInfo::setName(string name)
{
  this->name = name;
}

void SymbolInfo::setType(string type)
{
  this->type = type;
}

void SymbolInfo::setKind(string kind)
{
  this->kind = kind;
}

void SymbolInfo::setNext(SymbolInfo *next)
{
  this->next = next;
}