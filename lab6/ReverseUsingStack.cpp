#include<iostream>
using namespace std;

class Node{
    public:
    char data;
    Node* next;
};

class Stack{
    public:
    int n = 0;//Size
    Node* head = NULL;
    //Push 
    void push(char x){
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
            return; //Don't forget return
        }
        Node* temp = head;
        head = head->next;
        delete temp;//deletes the node which temp points
        n--;//Don't forget to decrease size
    }
    //Peak or top
    char top(){
        if(head==NULL)return '\0';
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
    //Insert Element At Bottom Of Stack
    void insertBottom(char x){
        if(head == NULL){
            push(x);
            return;
        }
        Node* temp = head;
        while(temp->next)temp = temp->next;//temp is now at tail
        Node* newNode = new Node{x, NULL};
        temp->next = newNode;
        n++;//Don't forget to increase size
    }
    
};
//Reverse
    void reverse(Stack &st){
        if(st.size() <= 1)return;//Base Condition
        char temp = st.top();//Storing top in temp and poping top and assuming that remaining stack is reversed and we insert temp at bottom
        st.pop();
        reverse(st);//Recursive Call
        st.insertBottom(temp); 
    }
int main(){
    Stack st;
    int n;
    cout<<"Enter The Size Of String : ";
    cin>>n;
    cout<<"Enter The String : ";
    //Input
    char x;
    for (int i = 0; i < n; i++)
    {
        cin>>x;
        st.push(x);
    }
    //Reversing
    reverse(st);

    //printing reverse string
    cout<<"Reversed String Is : ";
    st.print(st.head);

}