#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    int n;
    cout<<"Enter The Size : ";
    cin >> n;
    Node *head=NULL, *tail=NULL;
    cout<<"Enter The Elements : ";
    //Input
    for(int i=0;i<n;i++){
        int x; cin>>x;
        Node* t=new Node{x,NULL};
        if(!head) head=tail=t;
        else { tail->next=t; tail=t; }
    }
    //Finding Middle Element For Odd & Second Middle For Even
    Node *slow=head, *fast=head;
    while(fast && fast->next){ //fast!=NULL is first because if fast ==NULL, we need not check for fast->next, gives error
        slow=slow->next;//So && is used not ||
        fast=fast->next->next;
    }
    cout<<"Middle = "<<slow->data;
    return 0;
}
