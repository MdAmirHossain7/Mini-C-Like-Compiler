# Compiler Construction Assignments
This repository contains the assignments completed for the **Compiler Construction** course.

## 📁 Repository Structure
```text
Compiler-Construction-Assignment/
│
├── Assignment1/
│   ├── SymbolInfo.cpp
│   ├── SymbolInfo.h
│   ├── ScopeTable.cpp
│   ├── ScopeTable.h
│   ├── SymbolTable.cpp
│   ├── SymbolTable.h
│   ├── main.cpp
│   └── test_cases.txt
│
├── Assignment2/
│   ├── scanner.l
│   ├── lex.yy.c
│   └── log.txt
│
├── Assignment3/
│   ├── parser.y
│   ├── scanner.l.l
│   ├── ParseTree.cpp
│   ├── ParseTree.h
│   └── ...
│
└── Assignment4/
    ├── parser.y
    ├── scanner.l
    ├── code_gen.cpp
    ├── code_gen.h
    ├── optimizer.cpp
    ├── optimizer.h
    └── ...
```

## 📌 Assignments

### Assignment 1 — Symbol Table
A standalone symbol table implementation using **hash chaining** with support for **nested scopes**.

**Features:**
* Symbol information management
* Scope table
* Symbol table
* Hash chaining
* Nested scope support
* Insert, lookup, delete operations

### Assignment 2 — Lexical Analyzer
A **Flex-based lexical analyzer** for a C-like language.

**Features:**
* Tokenization
* Lexical analysis
* Token stream generation
* Log generation
* C-like language support

### Assignment 3 — Parser and Semantic Analysis
A **Bison/Yacc parser** integrated with the Flex scanner for syntax analysis and semantic checking.

**Features:**
* Declaration
* Assignment
* Arithmetic expressions
* Relational expressions
* Parse tree generation
* Nested scope handling
* Duplicate declaration checking
* Undeclared variable checking
* Type mismatch checking

### Assignment 4 — Code Generation and Optimization
The final phase of the compiler project, generating **8086 assembly code** from the parsed and type-checked input.

**Features:**
* 8086 assembly code generation
* Raw assembly code generation
* Peephole optimization
* Optimized assembly code generation

## 🛠️ Tools and Technologies
* C/C++
* Flex
* Bison/Yacc
* GCC/G++
* MSYS2
* 8086 Assembly
* EMU8086

## ⚙️ Development Environment
The assignments were developed and tested on **Windows** using the MSYS2 environment with GCC/G++, Flex, and Bison.

## 📚 Course Information
**Course:** Compiler Construction

## 👨‍💻 Author
**Md. Amir Hossain**

GitHub: [MdAmirHossain7](https://github.com/MdAmirHossain7)
