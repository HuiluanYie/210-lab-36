// COMSC-210 | Lab 36 | Huiluan Yie
#include <iostream>
#include "IntBinaryTree.h"
using namespace std;

int main() {
    
    IntBinaryTree t;

    t.insertNode("test1");
    t.insertNode("test2");
    t.insertNode("test3");

    t.displayInOrder();

    /*
    void insertNode(string);
    bool searchNode(string);
    void remove(string);

    // Public wrappers for tree traversal functions.
    void displayInOrder() const     {  displayInOrder(root); }
    void displayPreOrder() const    {  displayPreOrder(root); }
    void displayPostOrder() const   {  displayPostOrder(root); }*/
    return 0;
}