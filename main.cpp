#include <iostream>
#include "SymbolTable.h"

using namespace std;

int main()
{
  int bucketSize;

  cout << "Enter Bucket Size: ";
  cin >> bucketSize;

  SymbolTable table(bucketSize);

  char command;

  while (true)
  {
    cin >> command;

    if (command == 'Q')
    {
      break;
    }

    else if (command == 'I')
    {
      string name, type, kind;

      cin >> name >> type >> kind;

      if (table.insert(name, type, kind))
      {
        cout << "Inserted Successfully" << endl;
      }
      else
      {
        cout << "Insertion Failed" << endl;
      }
    }

    else if (command == 'L')
    {
      string name;

      cin >> name;

      SymbolInfo *symbol = table.lookup(name);

      if (symbol != nullptr)
      {
        cout << "Found: <"
             << symbol->getName()
             << ", "
             << symbol->getType()
             << ", "
             << symbol->getKind()
             << ">" << endl;
      }
      else
      {
        cout << "Not Found" << endl;
      }
    }

    else if (command == 'D')
    {
      string name;
      cin >> name;

      if (table.remove(name))
      {
        cout << "Deleted Successfully" << endl;
      }
      else
      {
        cout << "Delete Failed" << endl;
      }
    }

    else if (command == 'P')
    {
      char option;
      cin >> option;

      if (option == 'C')
      {
        table.printCurrentScope();
      }
      else if (option == 'A')
      {
        table.printAllScope();
      }
    }

    else if (command == 'S')
    {
      table.enterScope();

      cout << "New Scope Created" << endl;
    }

    else if (command == 'E')
    {
      if (table.exitScope())
      {
        cout << "Current Scope Removed" << endl;
      }
      else
      {
        cout << "Cannot remove the Global Scope" << endl;
      }
    }
  
  }

  return 0;
}