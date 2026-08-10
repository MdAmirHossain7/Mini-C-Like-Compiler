%option noyywrap

%{
#include "parser.tab.h"
#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;

int lineNumber = 1;
int columnNumber = 1;

#undef YY_USER_ACTION
#define YY_USER_ACTION \
    yylloc.first_line = lineNumber; \
    yylloc.last_line = lineNumber;


%}

%%


[ \t]+
{
}

\n
{
    lineNumber++;
}


[0-9]+\.[0-9]+ {
    yylval.fval = atof(yytext);
    return FLOAT_NUMBER;
}


[0-9]+ {
    yylval.ival = atoi(yytext);
    return INT_NUMBER;
}


[a-zA-Z_][a-zA-Z0-9_]* {
    if(strcmp(yytext, "int") == 0)
        return INT;

    if(strcmp(yytext, "float") == 0)
        return FLOAT;


    if(strcmp(yytext, "if") == 0)
        return IF;

    if(strcmp(yytext, "else") == 0)
    return ELSE;

    if(strcmp(yytext, "while") == 0)
    return WHILE;

    if(strcmp(yytext, "for") == 0)
    return FOR;

    yylval.text = strdup(yytext);
    return ID;
}


[+\-*/]     { return yytext[0]; }

";"         {
                return ';';
            }

"="         {
                return '=';
            }

"("         {
                return '(';
            }

")"         {
                return ')';
            }

"{"         {
                return '{';
            }


"}"         {
                return '}';
            }


"=="        { return EQ; }

"!="        { return NEQ; }

"<="        { return LE; }

">="        { return GE; }

"<"         { return LT; }

">"         { return GT; }


"&&"        { return AND; }

"||"        { return OR; }

"!"         { return NOT; }

.           {
            }


%%
