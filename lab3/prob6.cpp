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

void removeCycle(Node* meet) {
    Node* start = head;
    while (start->next != meet->next) {
        start = start->next;
        meet = meet->next;
    }
    meet->next = NULL;
}

bool detectCycle() {
    Node* slow = head;
    Node* fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            removeCycle(slow);
            return true;
        }
    }
    return false;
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

    if (detectCycle())
        cout << "Cycle detected and removed.\n";
    else
        cout << "No cycle found.\n";

    display();
    return 0;
}
