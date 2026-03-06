#ifndef LINKEDSTR_H
#define LINKEDSTR_H



class LinkedStr {
private:
    struct Node {
        int info;     
        Node* next;   // pointer 
    };

    Node* ptr;        // head pointer 

public:
    // Constructor: initialize to empty
    LinkedStr();

    // Destructor: free all nodes
    ~LinkedStr();

   
    void makeStr(int len);

    
    void displayStr();

    // Remove the first element; if empty, do nothing
    void removeFirst();

    // Remove the last element; if empty, do nothing
    void removeLast();

    // Remove the first node with info == k; if none or empty, do nothing
    void remove(int k);
};

#endif // LINKEDSTR_H