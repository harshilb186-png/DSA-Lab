#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Print SLL
void printList(Node* head) {
    Node* curr = head;
    while (curr != NULL) {
        cout << curr->data << " -> ";
        curr = curr->next;
    }
    cout << "NULL\n";
}

// Insert at Head
void insertHead(Node*& head, Node*& tail) {
    Node* a = new Node();
    cout << "Enter data to insert at head: ";
    cin >> a->data;

    a->next = head;
    head = a;

    if (tail == NULL)
        tail = a;
}

// Insert at Tail
void insertTail(Node*& head, Node*& tail) {
    Node* a = new Node();
    cout << "Enter data to insert at tail: ";
    cin >> a->data;
    a->next = NULL;

    if (tail == NULL) {
        head = tail = a;
    } else {
        tail->next = a;
        tail = a;
    }
}

// Delete by Value (first occurrence)
void deleteByValue(Node*& head, Node*& tail, int val) {
    if (head == NULL) return;

    // delete head
    if (head->data == val) {
        Node* temp = head;
        head = head->next;
        if (head == NULL) tail = NULL;
        delete temp;
        return;
    }

    Node* curr = head;
    Node* prev = NULL;

    while (curr != NULL && curr->data != val) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) {
        cout << "Value not found\n";
        return;
    }

    prev->next = curr->next;
    if (curr == tail) tail = prev;
    delete curr;
}

// Delete by Position (0-based)
void deleteByPosition(Node*& head, Node*& tail, int pos) {
    if (head == NULL || pos < 0) return;

    if (pos == 0) {
        Node* temp = head;
        head = head->next;
        if (head == NULL) tail = NULL;
        delete temp;
        return;
    }

    Node* curr = head;
    Node* prev = NULL;
    int idx = 0;

    while (curr != NULL && idx < pos) {
        prev = curr;
        curr = curr->next;
        idx++;
    }

    if (curr == NULL) {
        cout << "Invalid position\n";
        return;
    }

    prev->next = curr->next;
    if (curr == tail) tail = prev;
    delete curr;
}

// Search
void search(Node* head, int val) {
    int pos = 0;
    while (head != NULL) {
        if (head->data == val) {
            cout << "Found at position " << pos << endl;
            return;
        }
        head = head->next;
        pos++;
    }
    cout << "Not found\n";
}

// Reverse list
void reverse(Node*& head, Node*& tail) {
    Node* prev = NULL;
    Node* curr = head;
    tail = head;

    while (curr != NULL) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    head = prev;
}

int main() {
    int n;
    cout << "Enter size of SLL: ";
    cin >> n;

    Node* head = NULL;
    Node* tail = NULL;

    cout << "Enter SLL data: ";
    for (int i = 0; i < n; i++) {
        Node* temp = new Node();
        cin >> temp->data;
        temp->next = NULL;

        if (head == NULL)
            head = tail = temp;
        else {
            tail->next = temp;
            tail = temp;
        }
    }

    int input = -1;
    while (input != 0) {
        cout << "0. Exit\n";
        cout << "1. Insert at head\n";
        cout << "2. Insert at tail\n";
        cout << "3. Delete by value\n";
        cout << "4. Delete by position\n";
        cout << "5. Search\n";
        cout << "6. Reverse\n";
        cout << "7. Display list\n";

        cin >> input;

        int val, pos;
        switch (input) {
            case 1: insertHead(head, tail); break;
            case 2: insertTail(head, tail); break;
            case 3: cin >> val; deleteByValue(head, tail, val); break;
            case 4: cin >> pos; deleteByPosition(head, tail, pos); break;
            case 5: cin >> val; search(head, val); break;
            case 6: reverse(head, tail); break;
            case 7: printList(head); break;
        }
    }

    return 0;
}
