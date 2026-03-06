// List.tpp - Template implementation

// Constructor
template <class ItemType>
List<ItemType>::List() {
    listptr = nullptr;
}

// Destructor
template <class ItemType>
List<ItemType>::~List() {
    node* p = listptr;
    while (p != nullptr) {
        node* nxt = p->next;
        delete p;
        p = nxt;
    }
    listptr = nullptr;
}

// Check empty
template <class ItemType>
bool List<ItemType>::emptyList() {
    return (listptr == nullptr);
}

// Push at beginning
template <class ItemType>
void List<ItemType>::push(ItemType newvalue) {
    node* n = new node;
    n->info = newvalue;
    n->next = listptr;
    listptr = n;
}

// Insert after value
template <class ItemType>
void List<ItemType>::insertafter(ItemType oldvalue, ItemType newvalue) {
    node* p = listptr;
    while (p != nullptr && p->info != oldvalue) {
        p = p->next;
    }
    if (p == nullptr) return; // not found

    node* q = new node;
    q->info = newvalue;
    q->next = p->next;
    p->next = q;
}

// Delete value
template <class ItemType>
void List<ItemType>::deleteItem(ItemType oldvalue) {
    node* p = listptr;
    node* prev = nullptr;

    while (p != nullptr && p->info != oldvalue) {
        prev = p;
        p = p->next;
    }

    if (p == nullptr) return;

    if (prev == nullptr)
        listptr = p->next;
    else
        prev->next = p->next;

    delete p;
}

// Pop from beginning
template <class ItemType>
ItemType List<ItemType>::pop() {
    if (emptyList()) {
        cout << "List empty\n";
        return ItemType();
    }

    node* p = listptr;
    ItemType x = p->info;
    listptr = p->next;
    delete p;
    return x;
}

// Display
template <class ItemType>
void List<ItemType>::display() {
    node* p = listptr;
    while (p != nullptr) {
        cout << p->info << " -> ";
        p = p->next;
    }
    cout << "NULL\n";
}