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
    cout << endl;

    if (t.searchNode("F6Mq5IOx"))
        cout << "found\n";
    else
        cout << "not found\n";

    t.displayPreOrder();
    cout << endl;
    
    t.remove("FZM7WFWY");

    t.displayPostOrder();
    return 0;
}