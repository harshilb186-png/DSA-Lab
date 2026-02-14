#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
};

class Stack{
    public:
    int n = 0;
    Node* head = NULL;
    //Push 
    void push(int x){
        Node* newNode = new Node{x, NULL};
        if(!head){
            head = newNode;
            n++;
        }
        else{
            newNode->next = head;
            head = newNode;//since stack works on FILO
            n++;
        }
    }
    //Pop
    void pop(){
        if(n==0){
            cout<<"Stack Underflow"<<endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;//deletes the node which temp points
        n--;//Don't forget to decrease size
    }
    //Peak or Top
    int top(){
        if(head == NULL)return 0;//
        return head->data;
    }
    //isEmpty
    bool isEmpty(){
        if(n==0)return true;
        return false;
    }
    //Size
    int size(){
        return n;
    }
    //Print 
    void print(Node* head){
        Node* temp = head;
        if(temp==NULL)return;//Base Condition
        print(temp->next);
        cout<<temp->data<<" ";
    }
    
};

int main(){
    Stack st;
    st.push(7);
    st.push(4);
    st.pop();
    st.push(8);
    //print stack
    cout<<"Stack Elements : ";
    st.print(st.head);
    cout<<endl;
    cout<<"Top Element : "<<st.top();
    cout<<endl;
    cout<<(st.isEmpty() ? "Stack Is Empty" : "Stack Is Not Empty");

}