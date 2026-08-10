%option noyywrap

%{
#include <iostream>
#include <fstream>
using namespace std;

ofstream logFile;
int lineNumber = 1;

void printToken(string type, string value)
{
    cout << type << " : " << value << endl;

    logFile << "Line " << lineNumber 
            << " : " << type 
            << " -> " << value << endl;
}
%}

%%


"//".*    {
}

"/*"([^*]|\*+[^*/])*\*+"/"    {
}


\"([^"\n]*)\"    {
    printToken("STRING", yytext);
}

\'([^'\n]*)\'    {
    printToken("CHARACTER", yytext);
}


"int"       { printToken("KEYWORD", "int"); }
"float"     { printToken("KEYWORD", "float"); }
"double"    { printToken("KEYWORD", "double"); }
"char"      { printToken("KEYWORD", "char"); }
"void"      { printToken("KEYWORD", "void"); }

"if"        { printToken("KEYWORD", "if"); }
"else"      { printToken("KEYWORD", "else"); }
"for"       { printToken("KEYWORD", "for"); }
"while"     { printToken("KEYWORD", "while"); }

"return"    { printToken("KEYWORD", "return"); }


"=="        { printToken("OPERATOR", "=="); }
"!="        { printToken("OPERATOR", "!="); }
"<="        { printToken("OPERATOR", "<="); }
">="        { printToken("OPERATOR", ">="); }

"&&"        { printToken("OPERATOR", "&&"); }
"||"        { printToken("OPERATOR", "||"); }

"++"        { printToken("OPERATOR", "++"); }
"--"        { printToken("OPERATOR", "--"); }


"+"         { printToken("OPERATOR", "+"); }
"-"         { printToken("OPERATOR", "-"); }
"*"         { printToken("OPERATOR", "*"); }
"/"         { printToken("OPERATOR", "/"); }
"%"         { printToken("OPERATOR", "%"); }

"="         { printToken("OPERATOR", "="); }

"<"         { printToken("OPERATOR", "<"); }
">"         { printToken("OPERATOR", ">"); }


";"         { printToken("SEPARATOR", ";"); }
","         { printToken("SEPARATOR", ","); }
"("         { printToken("SEPARATOR", "("); }
")"         { printToken("SEPARATOR", ")"); }
"{"         { printToken("SEPARATOR", "{"); }
"}"         { printToken("SEPARATOR", "}"); }
"["         { printToken("SEPARATOR", "["); }
"]"         { printToken("SEPARATOR", "]"); }


[0-9]+\.[0-9]+    {
    printToken("FLOAT", yytext);
}


[0-9]+    {
    printToken("INTEGER", yytext);
}


[a-zA-Z_][a-zA-Z0-9_]*    {
    printToken("IDENTIFIER", yytext);
}


[ \t]+    {
}


\n    {
    lineNumber++;
}


.    {
    printToken("UNKNOWN", yytext);
}
%%

int main()
{
    logFile.open("log.txt");

    yylex();

    logFile.close();

    return 0;
}