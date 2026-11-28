// COMSC-210 | Lab 36 | Huiluan Yie
#include <iostream>
#include <fstream>
#include "IntBinaryTree.h"
using namespace std;

int main() {
    IntBinaryTree t;
    string c;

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

    return 0;
}