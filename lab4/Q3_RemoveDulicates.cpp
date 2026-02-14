#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

int main(){
    int n; 
    cout<<"Enter The Size : ";
    cin>>n;
    Node *head=NULL,*tail=NULL;
    cout<<"Enter The Elements : ";
    //Input
    for(int i=0;i<n;i++){
        int x; cin>>x;
        Node* t=new Node{x,NULL};
        if(!head) head=tail=t;
        else { 
            tail->next=t;
            tail=t; }
    }
    //Deleting The Duplicates
    Node* curr=head;
    while(curr && curr->next){
        if(curr->data == curr->next->data)curr->next=curr->next->next;
        else curr=curr->next;
    }
    //Printing
    while(head){
        cout<<head->data<<" -> ";
        head=head->next;
    }
    cout<<"NULL";
    return 0;
}
