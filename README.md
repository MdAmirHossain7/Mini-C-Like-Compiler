# Compiler Construction Assignments
This repository contains the assignments completed for the **Compiler Construction** course.

## 📁 Project Structure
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



## 📌 Assignments

### Assignment 1 — Symbol Table
A standalone symbol table implementation using **hash chaining** with support for **nested scopes**.

Main concepts:
* Symbol information
* Scope table
* Symbol table
* Hash chaining
* Nested scopes
* Insert, lookup and delete operations

### Assignment 2 — Lexical Analyzer
A **Flex-based lexical analyzer** for a C-like language.
It identifies different types of tokens and produces a token stream and log.

Main concepts:
* Lexical analysis
* Tokenization
* Flex
* C-like language syntax

### Assignment 3 — Parser and Semantic Analysis
A **Bison/Yacc parser** coupled with the Flex scanner for syntax analysis and semantic checking.

Features include:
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
The final phase of the compiler project, which generates **8086 assembly code** from the parsed and type-checked input.

Features include:
* Intermediate processing
* 8086 assembly code generation
* Raw assembly code
* Peephole optimization
* Optimized assembly code

## 🛠️ Tools and Technologies
* **C/C++**
* **Flex**
* **Bison/Yacc**
* **GNU Compiler Collection (GCC/G++)**
* **MSYS2**
* **8086 Assembly**
* **EMU8086** (for assembly testing, where applicable)

## ⚙️ Environment
The assignments were developed and tested on **Windows** using the MSYS2 environment with Flex, Bison, GCC/G++, and related tools.

## 📚 Course
**Course:** Compiler Construction
**Repository:** Compiler Construction Assignments


## 👨‍💻 Author
**Md. Amir Hossain**
GitHub: [MdAmirHossain7](https://github.com/MdAmirHossain7)
