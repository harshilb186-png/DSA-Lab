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

void deleteNthFromEnd(int n) {
    Node dummy{0, head};
    Node* fast = &dummy;
    Node* slow = &dummy;

    for (int i = 0; i < n; i++) {
        if (!fast->next) return;
        fast = fast->next;
    }

    while (fast->next) {
        fast = fast->next;
        slow = slow->next;
    }

    Node* t = slow->next;
    slow->next = t->next;
    delete t;
    head = dummy.next;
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
    int n, x, k;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        insertEnd(x);
    }

    cout << "Enter N (from end): ";
    cin >> k;

    deleteNthFromEnd(k);
    display();
    return 0;
}
