#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
};
int main(){
    int n;
    cout<<"Enter The Size : ";
    cin>>n;
    cout<<"Enter The Elements :";
    Node* head1 = NULL, *tail1 = NULL;
    Node* head2 = NULL, *tail2 = NULL;
    //Input
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        Node* t1 = new Node{x, NULL};
        Node* t2 = new Node{x, NULL};
        if(head1 == NULL && head2 == NULL){
            head1 = tail1 = t1;
            head2 = tail2 = t2;
        }
        else{
            tail1->next = t1;
            tail1 = t1;
            tail2->next = t2;
            tail2 = t2;
        }
    }
    Node* curr = head2, *prev = NULL, *Next = NULL;
    //reversing 2nd Node
    while(curr){
        Next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = Next;
    }

    //Checking If Palindrome
    bool b = false;
    Node* temp1 = head1, *temp2 = head2;
    while(temp1 && temp2){
        if(temp1->data == temp2->data) b = true;
        else b = false;
        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    if(b)cout<<"It Is A Palindrome";
    else cout<<"It Is Not A Palindrome";

}