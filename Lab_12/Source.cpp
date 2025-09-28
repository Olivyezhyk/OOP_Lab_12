#include "exception_example.h"
#include <iostream>
#include <exception>
using namespace std;

// --- custom terminate() ---
void myTerminate() {
    cout << "No exception handler! Program terminating.\n";
    exit(1);
}

// --- custom unexpected() ---
void myUnexpected() {
    cout << "Unexpected exception! Program terminating.\n";
    exit(1);
}

int main() {
    set_terminate(myTerminate);
    set_unexpected(myUnexpected);

    string s1 = "The quick brown fox jumps over the lazy dog";
    string s2 = "";

    cout << "--- Check by value ---\n";
    try {
        checkEvenWords(s1);
        checkEvenWords(s2); // triggers exception
    }
    catch (EmptyStringException e) {
        cout << "Exception: empty string (by value)\n";
    }

    cout << "\n--- Check by reference ---\n";
    try {
        checkEvenWordsCustom(s2);
    }
    catch (EmptyStringException& e) {
        cout << "Exception: empty string (by reference)\n";
    }

    cout << "\n--- Check by pointer / standard exception ---\n";
    try {
        checkEvenWordsStd(s2);
    }
    catch (runtime_error* e) {
        cout << "Exception: " << e->what() << " (by pointer)\n";
        delete e; // delete if dynamically allocated
    }
    catch (runtime_error& e) {
        cout << "Exception: " << e.what() << " (by reference)\n";
    }

    cout << "\n--- Demonstrate bad_exception ---\n";
    try {
        throw bad_exception();
    }
    catch (bad_exception& e) {
        cout << "Caught standard bad_exception\n";
    }

    return 0;
}
