#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertEnd(int x) {
    Node* temp = new Node{x, NULL};
    if (!head) {
        head = temp;
        return;
    }
    Node* curr = head;
    while (curr->next)
        curr = curr->next;
    curr->next = temp;
}

void insertAtPos(int x, int k) {
    if (k == 0) {
        head = new Node{x, head};
        return;
    }
    Node* curr = head;
    for (int i = 0; i < k - 1 && curr; i++)
        curr = curr->next;
    if (!curr) return;
    curr->next = new Node{x, curr->next};
}

void deleteAtPos(int k) {
    if (!head) return;
    if (k == 0) {
        Node* t = head;
        head = head->next;
        delete t;
        return;
    }
    Node* curr = head;
    for (int i = 0; i < k - 1 && curr->next; i++)
        curr = curr->next;
    if (!curr->next) return;
    Node* t = curr->next;
    curr->next = t->next;
    delete t;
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
    int n, x, pos;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        insertEnd(x);
    }

    cout << "Enter value and position to insert: ";
    cin >> x >> pos;
    insertAtPos(x, pos);

    cout << "Enter position to delete: ";
    cin >> pos;
    deleteAtPos(pos);

    display();
    return 0;
}
