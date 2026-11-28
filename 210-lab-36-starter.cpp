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

    t.displayInOrder();

    // menu
    do
    {
        cin >> i;
        switch (i)
        {
        case 1:
            // add
            break;

        case 2:
            /* code */
            break;

        case 3:
            /* code */
            break;

        case 4:
            /* code */
            break;

        case 5:
            /* code */
            break;
        
        default:
            break;
        }
    } while (i != 5);
    

    return 0;
}