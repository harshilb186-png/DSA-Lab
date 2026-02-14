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
    Node* head = NULL, *tail = NULL, *temp = NULL;;
    //Input
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        Node* t = new Node{x, NULL};
        if(head == NULL)head = tail = temp = t;
        else{
            temp = tail;
            tail->next = t;
            tail = t;
        }
    }
    //temp is on second last

    tail->next = head;
    head = tail;
    temp->next = NULL;
    tail = temp;

    temp = head;
    //printing 
    while (head)
    {
        cout << temp->data << "->";
        temp = temp->next ;
    }
    cout<<"NULL";

}