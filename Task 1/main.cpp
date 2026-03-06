
#include <iostream>
#include <limits>   // for numeric_limits
#include "List.h"   // templated linked list
using namespace std;

// Helper to safely read an integer
bool readInt(const char* prompt, int& value) {
    cout << prompt;
    if (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input! Please enter a number.\n";
        return false;
    }
    return true;
}

int main() {
    List<int> l;
    int choice = 0;

    do {
        cout << "\n====== LINKED LIST MENU (TASK 1) ======\n";
        cout << "1. Push (insert at beginning)\n";
        cout << "2. Insert after a value\n";
        cout << "3. Delete a value\n";
        cout << "4. Pop (remove from beginning)\n";
        cout << "5. Display list\n";
        cout << "6. Check if empty\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";

        // Validate menu choice
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice! Please enter a number between 1 and 7.\n";
            continue;   // Re-show the menu
        }

        switch (choice) {
        case 1: {   // PUSH
            int value;
            if (readInt("Enter value to push: ", value)) {
                l.push(value);
                cout << "✔ " << value << " inserted at beginning.\n";
            }
            break;
        }

        case 2: {   // INSERT AFTER
            if (l.emptyList()) {
                cout << "List is empty ,cannot insert after.\n";
                break;
            }

            int oldVal, newVal;
            if (!readInt("Insert after what value? ", oldVal)) break;
            if (!readInt("Enter value to insert: ", newVal)) break;

            // list functions do not return success status,
            // so we attempt insertion and tell the user to verify.
            l.insertafter(oldVal, newVal);
            cout << "✔ Attempted to insert " << newVal
                 << " after " << oldVal 
                 << ". Use DISPLAY to check.\n";
            break;
        }

        case 3: {   // DELETE VALUE
            if (l.emptyList()) {
                cout << "List is empty ,nothing to delete.\n";
                break;
            }

            int value;
            if (!readInt("Enter value to delete: ", value)) break;

            l.deleteItem(value);
            cout << "✔ Attempted to delete " << value 
                 << ". Use DISPLAY to check.\n";
            break;
        }

        case 4: {   // POP
            if (l.emptyList()) {
                cout << "Cannot pop ,list is empty.\n";
                break;
            }
            int popped = l.pop();
            cout << "✔ Popped value: " << popped << endl;
            break;
        }

        case 5: {   // DISPLAY
            if (l.emptyList()) {
                cout << "List is empty ,nothing to display.\n";
            } else {
                l.display();
            }
            break;
        }

        case 6: {   // EMPTY CHECK
            cout << (l.emptyList() 
                     ? "List is empty.\n" 
                     : "List is NOT empty.\n");
            break;
        }

        case 7:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice! Please enter a number 1–7.\n";
        }

    } while (choice != 7);

    return 0;
}