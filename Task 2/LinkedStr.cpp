#include "LinkedStr.h"
#include <iostream>   
using namespace std;

// Initialize empty list
LinkedStr::LinkedStr() : ptr(nullptr) {}

// Free all nodes
LinkedStr::~LinkedStr() {
    Node* p = ptr;
    while (p != nullptr) {
        Node* nxt = p->next;
        delete p;
        p = nxt;
    }
    ptr = nullptr;
}

// Build list of length 'len' by reading user input; existing list is cleared first.
void LinkedStr::makeStr(int len) {
    // Clear any existing nodes
    this->~LinkedStr();  
    ptr = nullptr;

    if (len <= 0) {
        // nothing to build
        return;
    }

    Node* last = nullptr;
    for (int i = 0; i < len; ++i) {
        cout << "Enter value " << (i + 1) << ": ";
        int value;
        cin >> value;

        Node* n = new Node;
        n->info = value;
        n->next = nullptr;

        if (ptr == nullptr) {
            ptr = n;        // first node becomes head
        } else {
            last->next = n; // append to tail
        }
        last = n;           // advance tail
    }
}

// Print all nodes as: a -> b -> c -> NULL
void LinkedStr::displayStr() {
    Node* p = ptr;
    while (p != nullptr) {
        cout << p->info << " -> ";
        p = p->next;
    }
    cout << "NULL\n";
}

// Remove the first node (head)
void LinkedStr::removeFirst() {
    if (ptr == nullptr) return;  // empty, nothing to do

    Node* old = ptr;
    ptr = ptr->next;
    delete old;
}

// Remove the last node
void LinkedStr::removeLast() {
    if (ptr == nullptr) return;          // empty
    if (ptr->next == nullptr) {          // single node
        delete ptr;
        ptr = nullptr;
        return;
    }

    // find second-last node (node whose next->next is null)
    Node* p = ptr;
    while (p->next->next != nullptr) {
        p = p->next;
    }
    delete p->next;
    p->next = nullptr;
}

// Remove first node with info == k
void LinkedStr::remove(int k) {
    if (ptr == nullptr) return;          // empty

    // special case: head matches
    if (ptr->info == k) {
        Node* old = ptr;
        ptr = ptr->next;
        delete old;
        return;
    }

    // general case: track previous and current
    Node* prev = ptr;
    Node* curr = ptr->next;

    while (curr != nullptr && curr->info != k) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == nullptr) return;         // not found

    prev->next = curr->next;
    delete curr;
}