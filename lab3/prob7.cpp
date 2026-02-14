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

Node* reverseK(Node* head, int k) {
    Node* curr = head;
    Node* prev = NULL;
    Node* next = NULL;
    int count = 0;

    while (curr && count < k) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }

    if (next)
        head->next = reverseK(next, k);

    return prev;
}

void display(Node* head) {
    cout << "Linked List: ";
    while (head) {
        cout << head->data << " ";
        head = head->next;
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

    cout << "Enter value of k: ";
    cin >> k;

    head = reverseK(head, k);
    display(head);
    return 0;
}
