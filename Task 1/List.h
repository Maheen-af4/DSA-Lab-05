#ifndef LIST_H
#define LIST_H

#include <iostream>
using namespace std;

// TEMPLATE SINGLY LINKED LIST
template <class ItemType>
class List {
private:
    struct node {
        ItemType info;
        node* next;
    };

    node* listptr;   // head pointer

public:
    List();
    ~List();

    bool emptyList();
    void push(ItemType newvalue);
    void insertafter(ItemType oldvalue, ItemType newvalue);
    void deleteItem(ItemType oldvalue);
    ItemType pop();
    void display();
};

// include implementation
#include "List.tpp"

#endif