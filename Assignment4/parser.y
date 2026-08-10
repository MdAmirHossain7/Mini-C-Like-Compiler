%start program
%locations


%code requires
{
    #include "ParseTree.h"

    struct ExprInfo
    {
        char* type;
        ParseTreeNode* node;
    };
}


%{

#include <iostream>
#include <cstring>
#include <cstdlib>
#include "code_gen.h"
#include "optimizer.h"

#include "SymbolTable.h"
#include "ParseTree.h"

using namespace std;

extern int lineNumber;

int yylex();
void yyerror(const char *s);

SymbolTable symbolTable(7);


ParseTreeNode* root = nullptr;

%}

%union
{
    char* text;
    int ival;
    float fval;

    ParseTreeNode* node;
    ExprInfo* expr;
}

%token INT FLOAT
%token LT GT LE GE EQ NEQ
%token AND OR NOT
%token IF ELSE WHILE FOR

%token <text> ID

%token <ival> INT_NUMBER

%token <fval> FLOAT_NUMBER

%type <node> program
%type <node> statement
%type <node> for_assignment
%type <node> declaration
%type <node> assignment
%type <node> compound_statement
%type <node> if_statement
%type <node> while_statement
%type <node> for_statement
%type <expr> expression

%left OR
%left AND
%left EQ NEQ
%left LT GT LE GE
%left '+' '-'
%left '*' '/'
%right NOT


%%


program
    : /* empty */
    {
        $$ = new ParseTreeNode("program");

        if(root == nullptr)
            root = $$;
    }

    | program statement
    {
        $$ = $1;

        if($2 != nullptr)
        {
            $$->addChild($2);
        }
    }
    ;



statement
    : declaration
    {
        $$ = $1;
    }

    | assignment
    {
        $$ = $1;
    }

    | compound_statement
    {
        $$ = $1;
    }

    | if_statement
    {
        $$ = $1;
    }

    | while_statement
    {
        $$ = $1;
    }

    | for_statement
    {
        $$ = $1;
    }

    ;


compound_statement
    : '{'
    {
        symbolTable.enterScope();
        cout << "Entered new scope" << endl;
    }

    program

    '}'

    {
        symbolTable.printCurrentScope();
        symbolTable.exitScope();
        cout << "Exited scope" << endl;

        ParseTreeNode* node = new ParseTreeNode("compound_statement");

        node->addChild($3);

        $$ = node;
    }
    ;


    if_statement
    : IF '(' expression ')' compound_statement ELSE if_statement
    {
        if(strcmp($3->type, "bool") != 0)
        {
            cout << "Semantic Error: If condition must be bool"
                 << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("if_else_if_statement");

        node->addChild(new ParseTreeNode("IF"));
        node->addChild($3->node);
        node->addChild($5);

        node->addChild(new ParseTreeNode("ELSE"));
        node->addChild($7);

        $$ = node;
    }

    | IF '(' expression ')' compound_statement ELSE compound_statement
    {
        if(strcmp($3->type, "bool") != 0)
        {
            cout << "Semantic Error: If condition must be bool"
                 << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("if_else_statement");

        node->addChild(new ParseTreeNode("IF"));
        node->addChild($3->node);
        node->addChild($5);

        node->addChild(new ParseTreeNode("ELSE"));
        node->addChild($7);

        $$ = node;
    }

    | IF '(' expression ')' compound_statement
    {
        if(strcmp($3->type, "bool") != 0)
        {
            cout << "Semantic Error: If condition must be bool"
                 << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("if_statement");

        node->addChild(new ParseTreeNode("IF"));
        node->addChild($3->node);
        node->addChild($5);

        $$ = node;
    }
    ;
    

    while_statement
    : WHILE '(' expression ')' compound_statement
    {
        if(strcmp($3->type, "bool") != 0)
        {
            cout << "Semantic Error: While condition must be boolean" << endl;
        }

        ParseTreeNode* node =
            new ParseTreeNode("while_statement");

        node->addChild(new ParseTreeNode("WHILE"));
        node->addChild($3->node);
        node->addChild($5);

        $$ = node;
    }
    ;

    for_statement
    : FOR '(' for_assignment ';' expression ';' for_assignment ')' compound_statement
    {
        ParseTreeNode* node =
            new ParseTreeNode("for_statement");

        node->addChild(new ParseTreeNode("FOR"));
        node->addChild($3);
        node->addChild($5->node);
        node->addChild($7);
        node->addChild($9);

        $$ = node;
    }
    ;

declaration
    : INT ID ';'
    {
        if(symbolTable.insert($2, "int", "VARIABLE"))
        {
            cout << "Inserted: " << $2 << endl;
        }
        else
        {
            cout << "Semantic Error: "
                 << $2
                 << " already declared"
                 << endl;
        }

        ParseTreeNode* node = new ParseTreeNode("declaration");

        node->addChild(new ParseTreeNode("INT"));
        node->addChild(new ParseTreeNode($2));

        $$ = node;
    }

    |

    FLOAT ID ';'
    {
        if(symbolTable.insert($2, "float", "VARIABLE"))
        {
            cout << "Inserted: " << $2 << endl;
        }
        else
        {
            cout << "Semantic Error: "
                 << $2
                 << " already declared"
                 << endl;
        }

        ParseTreeNode* node = new ParseTreeNode("declaration");

        node->addChild(new ParseTreeNode("FLOAT"));
        node->addChild(new ParseTreeNode($2));

        $$ = node;
    }


|

INT ID '=' INT_NUMBER ';'
{
    if(symbolTable.insert($2, "int", "VARIABLE"))
    {
        cout << "Inserted: " << $2 << endl;
    }
    else
    {
        cout << "Semantic Error: "
             << $2
             << " already declared"
             << endl;
    }

    ParseTreeNode* node = new ParseTreeNode("declaration");

    node->addChild(new ParseTreeNode("INT"));
    node->addChild(new ParseTreeNode($2));
    node->addChild(new ParseTreeNode("="));

    ParseTreeNode* value = new ParseTreeNode("INT_NUMBER");
    value->addChild(new ParseTreeNode(to_string($4)));

    node->addChild(value);

    $$ = node;
}

|

FLOAT ID '=' FLOAT_NUMBER ';'
{
    if(symbolTable.insert($2, "float", "VARIABLE"))
    {
        cout << "Inserted: " << $2 << endl;
    }
    else
    {
        cout << "Semantic Error: "
             << $2
             << " already declared"
             << endl;
    }

    ParseTreeNode* node = new ParseTreeNode("declaration");

    node->addChild(new ParseTreeNode("FLOAT"));
    node->addChild(new ParseTreeNode($2));
    node->addChild(new ParseTreeNode("="));

    ParseTreeNode* value = new ParseTreeNode("FLOAT_NUMBER");
    value->addChild(new ParseTreeNode(to_string($4)));

    node->addChild(value);

    $$ = node;
}
;

assignment
    : ID '=' expression ';'
    {
        SymbolInfo *symbol = symbolTable.lookup($1);

        if(symbol == nullptr)
        {
            cout << "Semantic Error: "
                 << $1
                 << " is not declared"
                 << endl;
        }
        else if(strcmp(symbol->getType().c_str(), $3->type) != 0)
        {
            cout << "Semantic Error: Type mismatch in assignment of "
                 << $1
                 << endl;
        }
        else
        {
            cout << "Assignment Parsed Successfully" << endl;
        }


        ParseTreeNode* node =
            new ParseTreeNode("assignment");

        node->addChild(new ParseTreeNode($1));
        node->addChild(new ParseTreeNode("="));

        node->addChild($3->node);

        $$ = node;
    }
    ;


    for_assignment
    : ID '=' expression
    {
        ParseTreeNode* node =
            new ParseTreeNode("assignment");

        node->addChild(new ParseTreeNode($1));
        node->addChild(new ParseTreeNode("="));
        node->addChild($3->node);

        $$ = node;
    }
    ;



    expression
    : expression '+' expression
    {

        ExprInfo* result = new ExprInfo();

        if(strcmp($1->type, "float") == 0 ||
           strcmp($3->type, "float") == 0)
            result->type = strdup("float");
        else
            result->type = strdup("int");


        ParseTreeNode* node =
            new ParseTreeNode("+");

        node->addChild($1->node);
        node->addChild($3->node);

        result->node = node;

        $$ = result;
    }


    |

    expression '-' expression
    {
        ExprInfo* result = new ExprInfo();

        if(strcmp($1->type, "float") == 0 ||
           strcmp($3->type, "float") == 0)
            result->type = strdup("float");
        else
            result->type = strdup("int");


        ParseTreeNode* node =
            new ParseTreeNode("-");

        node->addChild($1->node);
        node->addChild($3->node);

        result->node = node;

        $$ = result;
    }


    |

    expression '*' expression
    {
        ExprInfo* result = new ExprInfo();

        if(strcmp($1->type, "float") == 0 ||
           strcmp($3->type, "float") == 0)
            result->type = strdup("float");
        else
            result->type = strdup("int");


        ParseTreeNode* node =
            new ParseTreeNode("*");

        node->addChild($1->node);
        node->addChild($3->node);

        result->node = node;

        $$ = result;
    }


    |

    expression '/' expression
{
    ExprInfo* result = new ExprInfo();

    if(strcmp($1->type, "float") == 0 ||
       strcmp($3->type, "float") == 0)
    {
        result->type = strdup("float");
    }
    else
    {
        result->type = strdup("int");
    }


    ParseTreeNode* node =
        new ParseTreeNode("/");

    node->addChild($1->node);
    node->addChild($3->node);

    result->node = node;

    $$ = result;
}

    | 
    

    expression LT expression
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("<");
    node->addChild($1->node);
    node->addChild($3->node);

    result->node = node;

    $$ = result;
}

| expression GT expression
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode(">");
    node->addChild($1->node);
    node->addChild($3->node);

    result->node = node;

    $$ = result;
}

| expression LE expression
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("<=");
    node->addChild($1->node);
    node->addChild($3->node);

    result->node = node;

    $$ = result;
}

| expression GE expression
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode(">=");
    node->addChild($1->node);
    node->addChild($3->node);

    result->node = node;

    $$ = result;
}

| expression EQ expression
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("==");
    node->addChild($1->node);
    node->addChild($3->node);

    result->node = node;

    $$ = result;
}

| expression NEQ expression
{
    ExprInfo* result = new ExprInfo();

    result->type = strdup("bool");

    ParseTreeNode* node = new ParseTreeNode("!=");
    node->addChild($1->node);
    node->addChild($3->node);

    result->node = node;

    $$ = result;
}   

        |

    expression AND expression
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("bool");

        ParseTreeNode* node =
            new ParseTreeNode("&&");

        node->addChild($1->node);
        node->addChild($3->node);

        result->node = node;

        $$ = result;
    }


    |

    expression OR expression
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("bool");

        ParseTreeNode* node =
            new ParseTreeNode("||");

        node->addChild($1->node);
        node->addChild($3->node);

        result->node = node;

        $$ = result;
    }


    |

    NOT expression
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("bool");

        ParseTreeNode* node =
            new ParseTreeNode("!");

        node->addChild($2->node);

        result->node = node;

        $$ = result;
    }


    | 

    INT_NUMBER
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("int");

        ParseTreeNode* node =
            new ParseTreeNode("INT_NUMBER");

        node->addChild(
            new ParseTreeNode(to_string($1))
        );

        result->node = node;

        $$ = result;
    }


    |

    FLOAT_NUMBER
    {
        ExprInfo* result = new ExprInfo();

        result->type = strdup("float");

        ParseTreeNode* node =
            new ParseTreeNode("FLOAT_NUMBER");

        node->addChild(
            new ParseTreeNode(to_string($1))
        );

        result->node = node;

        $$ = result;
    }


    |

    ID
    {
        ExprInfo* result = new ExprInfo();

        SymbolInfo *symbol = symbolTable.lookup($1);

        if(symbol != nullptr)
            result->type = strdup(symbol->getType().c_str());
        else
            result->type = strdup("unknown");


        ParseTreeNode* node =
            new ParseTreeNode("ID");

        node->addChild(
            new ParseTreeNode($1)
        );


        result->node = node;

        $$ = result;
    }


    |

    '(' expression ')'
    {
        $$ = $2;
    }


    ;

    %%


void yyerror(const char *s)
{
    cout << "Syntax Error at Line "
         << yylloc.first_line
         << ": "
         << s
         << endl;
}


int main()
{
    cout << "Enter code:" << endl;
    yyparse();
    cout << "Parsing Complete" << endl;

    if(root != nullptr) {
        cout << "\nParse Tree:" << endl;
        root->print();

        // Assignment 4 Generator & Optimizer call
        cout << "\n[Assignment 4] Generating Raw 8086 Assembly..." << endl;
        CodeGenerator codeGen("code_raw.asm");
        codeGen.generateCode(root);

        cout << "[Assignment 4] Applying Peephole Optimization..." << endl;
        PeepholeOptimizer::optimize("code_raw.asm", "code_optimized.asm");

        cout << "[Assignment 4] Complete! Output saved to code_optimized.asm" << endl;
    }
    return 0;
}