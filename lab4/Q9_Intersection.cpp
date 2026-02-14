#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

Node *getIntersectionNode(Node *headA, Node *headB) {
        if(headA == NULL || headB == NULL) return NULL;

        Node* ptr1 = headA;
        Node* ptr2 = headB;

        while(ptr1 != ptr2){
            ptr1 = (ptr1==NULL) ? (headB) : (ptr1->next); 
            ptr2 = (ptr2==NULL) ? (headA) : (ptr2->next); 
        }
        return ptr1;
    }

int main() {
    int n1, n2, k;
    cout << "Enter The Size Of List 1 & List 2 And The Index From Where Elements Are Common : ";
    cin >> n1 >> n2 >> k ;
    if(n2>n1){//n1 is bigger
        int temp = n1;
        n1 = n2;
        n2 = temp;
    }
    if (k >= n1) {
    cout << "Invalid index k";
    return 0;
}
    Node* head1 = NULL;
    Node* tail1 = NULL;
    Node* head2 = NULL;
    Node* tail2 = NULL;

    // Input
    cout << "Enter The Elements Of List 1 : ";
    for (int i = 0; i < n1; i++) {
        int x;
        cin >> x;
        Node* t = new Node{x, NULL};
        if (!head1)
            head1 = tail1 = t;
        else {
            tail1->next = t;
            tail1 = t;
        }
    }
    cout << "Enter The Elements Of List 2 : ";
    for (int i = 0; i < n2; i++) {
        int x;
        cin >> x;
        Node* t = new Node{x, NULL};
        if (!head2)
            head2 = tail2 = t;
        else {
            tail2->next = t;
            tail2 = t;
        }
    }
    // linking List2 tail to kth node of List1
    Node* temp1 = head1;

    for(int i = 0; i < k; i++) {
        temp1 = temp1->next;
    }

    tail2->next = temp1;


    Node* inter = getIntersectionNode(head1, head2);
    cout<<"The Intersection Node Value = " << inter->data ;
}    