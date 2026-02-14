#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

// Print list
void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout << "NULL\n";
}

Node* mergeTwoLists(Node* head1, Node* head2) {
        Node* a = head1, *b = head2;
        Node* c = new Node{-1, NULL};
        Node* tailC = c;
        int x;
        while(a!=NULL && b!=NULL){
            if((a->data) >= (b->data)){
                tailC->next = b;//b is smaller
                tailC = tailC->next ;//moving tailC to b
                b = b->next;//Moving forward ptr b
           
            }
            else{
                tailC->next = a;//a is smaller
                tailC = tailC->next ;//moving tailC to a
                a = a->next;//Moving forward ptr a
            }  
            
        }//while loop ends
        if(!a){
            tailC->next = b;
        }
        else{
            tailC->next = a;
        }

        return c->next;
    }

int main() {
    int n1, n2;
    cout << "Enter The Size Of List 1 & List 2 : ";
    cin >> n1 >> n2;
   
    Node* head1 = NULL;
    Node* tail1 = NULL;
    Node* head2 = NULL;
    Node* tail2 = NULL;

    // Input
    int x;
    cout << "Enter The Elements Of List 1 : ";
    for (int i = 0; i < n1; i++) {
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
        cin >> x;
        Node* t = new Node{x, NULL};
        if (!head2)
            head2 = tail2 = t;
        else {
            tail2->next = t;
            tail2 = t;
        }
    }
    printList(head1);
    printList(head2);
    //Merging
    Node* headOfMergedLinkedList = mergeTwoLists(head1, head2);
    printList(headOfMergedLinkedList);
    
}    