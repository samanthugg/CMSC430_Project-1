/* CMSC 430 6820: Compiler Theory and Design */
/* Name: Samantha Green*/
/* Project 1* /
/* Professor Renee Mcdonald*/
// This file contains the function prototypes for the functions that produce the // compilation listing


enum ErrorCategories {LEXICAL, SYNTAX, GENERAL_SEMANTIC, DUPLICATE_IDENTIFIER,
	UNDECLARED};

void firstLine();
void nextLine();
int lastLine();
void appendError(ErrorCategories errorCategory, string message);

