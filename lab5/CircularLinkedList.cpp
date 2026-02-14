#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node(int d){ data=d; next=NULL; }
};

void printCLL(Node* head){
    if(!head){ cout<<"Empty List\n"; return; }
    Node* t=head;
    do{
        cout<<t->data<<" -> ";
        t=t->next;
    }while(t!=head);
    cout<<"(head)\n";
}

void splitCLL(Node* head, Node* &h1, Node* &h2){
    Node *slow=head,*fast=head;
    while(fast->next!=head && fast->next->next!=head){
        slow=slow->next; fast=fast->next->next;
    }
    h1=head; h2=slow->next; slow->next=h1;
    Node* t=h2; while(t->next!=head) t=t->next;
    t->next=h2;
}

bool isSortedCLL(Node* head){
    if(!head) return true;
    Node* t=head;
    do{
        if(t->next!=head && t->data>t->next->data) return false;
        t=t->next;
    }while(t!=head);
    return true;
}

Node* insertSorted(Node* head,int x){
    Node* n=new Node(x);
    if(!head){ n->next=n; return n; }
    if(x<=head->data){
        Node* t=head;
        while(t->next!=head) t=t->next;
        t->next=n; n->next=head; return n;
    }
    Node* t=head;
    while(t->next!=head && t->next->data<x) t=t->next;
    n->next=t->next; t->next=n;
    return head;
}

Node* reverseCLL(Node* head){
    if(!head||head->next==head) return head;
    Node *prev=NULL,*curr=head,*nxt;
    Node* last=head; while(last->next!=head) last=last->next;
    do{
        nxt=curr->next; curr->next=prev;
        prev=curr; curr=nxt;
    }while(curr!=head);
    head->next=prev;
    return prev;
}

Node* josephus(Node* head,int k){
    if(!head||k==1) return NULL;
    Node *curr=head,*prev=NULL;
    while(curr->next!=curr){
        for(int i=1;i<k;i++){ prev=curr; curr=curr->next; }
        prev->next=curr->next; delete curr;
        curr=prev->next;
    }
    return curr;
}

Node* toLinear(Node* head){
    if(!head) return NULL;
    Node* t=head;
    while(t->next!=head) t=t->next;
    t->next=NULL;
    return head;
}

Node* mergeCLL(Node* h1,Node* h2){
    if(!h1) return h2;
    if(!h2) return h1;
    Node *t1=h1,*t2=h2;
    while(t1->next!=h1) t1=t1->next;
    while(t2->next!=h2) t2=t2->next;
    t1->next=h2; t2->next=h1;
    return h1;
}

int countLoop(Node* head){
    Node *s=head,*f=head;
    while(f&&f->next){
        s=s->next; f=f->next->next;
        if(s==f){
            int c=1; s=s->next;
            while(s!=f){ c++; s=s->next; }
            return c;
        }
    }
    return 0;
}

int main(){
    Node* head=NULL;
    int n,x;
    cout<<"Enter size: ";
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        Node* nn=new Node(x);
        if(!head){ head=nn; nn->next=nn; }
        else{
            Node* t=head;
            while(t->next!=head) t=t->next;
            t->next=nn; nn->next=head;
        }
    }

    int ch;
    
        cout<<"\n0.Exit\n1.Split\n2.Check Sorted\n3.Insert Sorted\n4.Reverse\n";
        cout<<"5.Delete Every Kth\n6.Convert To Linear\n7.Last Remaining\n";
        cout<<"8.Merge Two CLL\n9.Detect & Count Loop\n";
        cout<<"Enter choice: ";
        cin>>ch;
        while(ch!=0){
            switch(ch){
            case 1:{
                Node *h1=NULL,*h2=NULL;
                splitCLL(head,h1,h2);
                printCLL(h1); printCLL(h2);
                break;
            }
            case 2:
                cout<<(isSortedCLL(head)?"Sorted\n":"Not Sorted\n");
                break;
            case 3:
                cout<<"Enter value: "; cin>>x;
                head=insertSorted(head,x);
                printCLL(head);
                break;
            case 4:
                head=reverseCLL(head);
                printCLL(head);
                break;
            case 5:
                cout<<"Enter k: "; cin>>x;
                head=josephus(head,x);
                if(head) cout<<"Last Node: "<<head->data<<endl;
                break;
            case 6:
                head=toLinear(head);
                cout<<"Converted to linear\n";
                break;
            case 7:
                cout<<"Enter k: "; cin>>x;
                head=josephus(head,x);
                if(head) cout<<"Last Remaining: "<<head->data<<endl;
                break;
            case 8:{
                Node* h2=new Node(100);
                h2->next=h2;
                head=mergeCLL(head,h2);
                printCLL(head);
                break;
            }
            case 9:
                cout<<"Loop Nodes: "<<countLoop(head)<<endl;
            }
            cout<<"Enter Choice : ";
            cin>>ch;
        }
}
