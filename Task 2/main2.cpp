#include <iostream>
#include <limits>
#include "LinkedStr.h"
using namespace std;

// Helper to safely read an integer
bool readInt(const char* prompt, int& value) {
    cout << prompt;
    if (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input! Please enter a valid integer.\n";
        return false;
    }
    return true;
}

int main() {
    LinkedStr L;

    int len;

    // Prompt safely for length
    while (!readInt("Enter number of elements to create: ", len)) {
        // keep asking until valid
    }

    if (len < 0) {
        cout << "Length cannot be negative. Using 0 instead.\n";
        len = 0;
    }

    // Build initial structure
    L.makeStr(len);

    cout << "\nList after makeStr():\n";
    L.displayStr();

    // Remove first element
    cout << "\nAttempting removeFirst()...\n";
    L.removeFirst();
    L.displayStr();

    // Remove last element
    cout << "\nAttempting removeLast()...\n";
    L.removeLast();
    L.displayStr();

    // Remove specific value
    int k;
    while (!readInt("\nEnter value to remove (first occurrence): ", k)) {
        // loop until user enters correct integer
    }

    cout << "Attempting to remove value: " << k << endl;
    L.remove(k);
    L.displayStr();

    cout << "\nTask 2 complete.\n";
    return 0;
}