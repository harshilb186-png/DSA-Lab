#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main(){
    Node* n1 = new Node{1, NULL};
    Node* n2 = new Node{2, NULL};
    Node* n3 = new Node{3, NULL};
    Node* n4 = new Node{4, NULL};
    Node* n5 = new Node{5, NULL};
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n2;//Making a loop
    Node *head=n1;

    Node *slow=head,*fast=head;
    bool loop=false;

    while(fast && fast->next){//we can move fast by any steps, we will detect the loop
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){ loop=true; break; }
    }

    cout<<(loop?"Loop Detected":"No Loop");
    return 0;
}
