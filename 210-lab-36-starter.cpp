// COMSC-210 | Lab 36 | Huiluan Yie
#include <iostream>
#include <fstream>
#include "IntBinaryTree.h"
using namespace std;

int main() {
    IntBinaryTree t;
    string c;
    int i;

    // file input
    ifstream fin("codes.txt");
    if (!fin) {
        cout << "Fail to open codes.txt\n";
        return -1;
    }
    while (fin >> c)
    {
        t.insertNode(c);
    }
    fin.close();

    t.displayInOrder();

    // menu
    do
    {
        cout << "\n=== Records BST menu ===\n";
        cout << "[1] Add a record\n";
        cout << "[2] Delete a record\n";
        cout << "[3] Search for a record\n";
        cout << "[4] Modify a record\n";
        cout << "[5] Display the records\n";
        cout << "[6] Exit\n";
        cout << "Choice --> ";

        cin >> i;
        switch (i)
        {
        case 1:
            // add
            cout << "Enter the code to add: ";
            cin >> c;
            t.insertNode(c);
            break;

        case 2:
            // delete
            cout << "Enter the code to delete: ";
            cin >> c;
            if (t.searchNode(c))
            {
                t.remove(c);
            }
            else
            {
                cout << "Not found\n";
            }
            break;

        case 3:
            // search
            cout << "Enter the code to search for: ";
            cin >> c;
            if (t.searchNode(c))
            {
                cout << "Found\n";
            }
            else
            {
                cout << "Not found\n";
            }
            break;

        case 4:
            // modify
            cout << "Enter the code to modify: ";
            cin >> c;
            if (t.searchNode(c))
            {
                t.remove(c);
                cout << "Enter the new code: ";
                cin >> c;
                t.insertNode(c);
            }
            else
            {
                cout << "Not found\n";
            }
            break;

        case 5:
            // display
            t.displayPreOrder();
            break;

        case 6:
            // exit
            cout << "Exiting program\n";
            break;
        
        default:
            cout << "Invalid choice\n";
            break;
        }
    } while (i != 6);
    
    return 0;
}