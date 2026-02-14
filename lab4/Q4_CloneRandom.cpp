#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* random;

    Node(int val) {
        data = val;
        next = random = NULL;
    }
};

// Function to clone list
Node* cloneLinkedList(Node* head) {
    if (!head) return NULL;

    Node* curr = head;

    // Step 1: Insert cloned nodes
    while (curr) {
        Node* copy = new Node(curr->data);
        copy->next = curr->next;
        curr->next = copy;
        curr = copy->next;
    }

    // Step 2: Copy random pointers
    curr = head;
    while (curr) {
        if (curr->random)
            curr->next->random = curr->random->next;
        curr = curr->next->next;
    }

    // Step 3: Separate lists
    Node* dummy = new Node(0);
    Node* copyCurr = dummy;
    curr = head;

    while (curr) {
        copyCurr->next = curr->next;
        curr->next = curr->next->next;
        curr = curr->next;
        copyCurr = copyCurr->next;
    }

    return dummy->next;
}

// Print list
void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " (";
        if (temp->random)
            cout << temp->random->data;
        else
            cout << "NULL";
        cout << ") -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    if (n == 0) return 0;

    Node* head = NULL;
    Node* tail = NULL;
    Node* nodes[100];

    cout << "Enter node values:\n";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        Node* temp = new Node(x);
        nodes[i] = temp;

        if (!head)
            head = tail = temp;
        else {
            tail->next = temp;
            tail = temp;
        }
    }

    cout << "Enter random pointer index (-1 for NULL):\n";
    for (int i = 0; i < n; i++) {
        int idx;
        cin >> idx;
        if (idx != -1)
            nodes[i]->random = nodes[idx];
    }

    cout << "\nOriginal List:\n";
    printList(head);

    Node* clonedHead = cloneLinkedList(head);

    cout << "\nCloned List:\n";
    printList(clonedHead);

    return 0;
}
