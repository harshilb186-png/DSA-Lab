#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* bottom;

    Node(int x) {
        data = x;
        next = bottom = NULL;
    }
};

// Merge two sorted bottom-linked lists
Node* merge(Node* a, Node* b) {
    if(a == NULL) return b;
    if(b == NULL) return a;

    Node* result;

    if(a->data <= b->data) {
        result = a;
        result->bottom = merge(a->bottom, b);
    } else {
        result = b;
        result->bottom = merge(a, b->bottom);
    }

    result->next = NULL; // IMPORTANT
    return result;
}

// Flatten function
Node* flatten(Node* head) {
    if(head == NULL || head->next == NULL)
        return head;

    head->next = flatten(head->next);
    head = merge(head, head->next);

    return head;
}

// Print flattened list using bottom pointer
void printList(Node* head) {
    while(head) {
        cout << head->data << " ";
        head = head->bottom;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of main nodes: ";
    cin >> n;

    Node* head = NULL;
    Node* prev = NULL;

    for(int i = 0; i < n; i++) {
        int m;
        cout << "Enter number of nodes in list " << i + 1 << ": ";
        cin >> m;

        cout << "Enter elements: ";
        Node* verticalHead = NULL;
        Node* verticalTail = NULL;

        for(int j = 0; j < m; j++) {
            int x;
            cin >> x;
            Node* temp = new Node(x);

            if(verticalHead == NULL)
                verticalHead = verticalTail = temp;
            else {
                verticalTail->bottom = temp;
                verticalTail = temp;
            }
        }

        if(head == NULL)
            head = verticalHead;
        else
            prev->next = verticalHead;

        prev = verticalHead;
    }

    head = flatten(head);

    cout << "Flattened List:\n";
    printList(head);

    return 0;
}
