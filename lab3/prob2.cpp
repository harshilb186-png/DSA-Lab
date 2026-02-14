#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;
Node* prevHead = NULL;

void insertEnd(int x) {
    Node* temp = new Node{x, NULL};
    if (!head) {
        head = temp;
        return;
    }
    Node* curr = head;
    while (curr->next) curr = curr->next;
    curr->next = temp;
}

void insertFront(int x) {
    prevHead = head;
    Node* temp = new Node{x, head};
    head = temp;
}

void undo() {
    if (prevHead) {
        head = prevHead;
        prevHead = NULL;
    }
}

void display() {
    Node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    int n, x;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        insertEnd(x);
    }

    cin >> x;
    insertFront(x);
    cin >> x;
    insertFront(x);

    undo();

    display();
    return 0;
}
