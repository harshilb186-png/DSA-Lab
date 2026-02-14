#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

void insertEnd(int x) {
    Node* temp = new Node{x, NULL};
    if (!head)
        head = tail = temp;
    else {
        tail->next = temp;
        tail = temp;
    }
}

void display() {
    Node* curr = head;
    cout << "Linked List: ";
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        insertEnd(x);
    }
    insertEnd(7);

    display();
    return 0;
}
