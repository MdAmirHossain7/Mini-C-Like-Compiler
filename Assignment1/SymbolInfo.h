#ifndef SYMBOLINFO_H
#define SYMBOLINFO_H

#include <string>

using namespace std;

class SymbolInfo
{
private:
  string name;
  string type;
  string kind;

  SymbolInfo *next;

public:
  // Constructor
  SymbolInfo(string name, string type, string kind);

  // Destructor
  ~SymbolInfo();

  // Getter functions
  string getName();
  string getType();
  string getKind();
  SymbolInfo *getNext();

  // Setter functions
  void setName(string name);
  void setType(string type);
  void setKind(string kind);
  void setNext(SymbolInfo *next);
};

#endif