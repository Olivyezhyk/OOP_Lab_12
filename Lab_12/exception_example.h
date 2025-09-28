#ifndef EXCEPTION_EXAMPLE_H
#define EXCEPTION_EXAMPLE_H

#include <string>
#include <exception>
#include <iostream>
using namespace std;

// Custom empty exception class
class EmptyStringException {};

// Function declarations
void checkEvenWords(const string& str);                     // pass by value
void checkEvenWordsRef(const string& str) throw();          // throw() specification
void checkEvenWordsStd(const string& str) throw(runtime_error); // standard exception
void checkEvenWordsCustom(const string& str) throw(EmptyStringException); // custom empty class

#endif
