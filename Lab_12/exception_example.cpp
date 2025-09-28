#include "exception_example.h"
#include <sstream>

// --- check by value ---
void checkEvenWords(const string& str) {
    if (str.empty()) throw EmptyStringException();
    istringstream iss(str);
    int count = 0;
    string word;
    while (iss >> word) count++;
    if (count % 2 != 0) cout << "Word count is odd\n";
    else cout << "Word count is even\n";
}

// --- check with throw() specification ---
void checkEvenWordsRef(const string& str) throw() {
    if (str.empty()) throw; // rethrow exception
    istringstream iss(str);
    int count = 0;
    string word;
    while (iss >> word) count++;
    cout << "Words: " << count << endl;
}

// --- check with standard exception ---
void checkEvenWordsStd(const string& str) throw(runtime_error) {
    if (str.empty()) throw runtime_error("String is empty");
    istringstream iss(str);
    int count = 0;
    string word;
    while (iss >> word) count++;
    cout << "Word count: " << count << endl;
}

// --- check with custom empty exception ---
void checkEvenWordsCustom(const string& str) throw(EmptyStringException) {
    if (str.empty()) throw EmptyStringException();
    istringstream iss(str);
    int count = 0;
    string word;
    while (iss >> word) count++;
    cout << "Word count: " << count << endl;
}
