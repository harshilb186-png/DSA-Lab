// #include <iostream>
// using namespace std;

// class Node{
//     public:
//     int data;
//     Node* next;
// };

// int main(){
//     int n, k;
//     cout<<"Enter The Size And Value Of K : ";
//     cin>>n>>k;
//     cout<<"Enter The Elements : ";
//     Node* head = NULL, *tail = NULL, *temp = NULL;
//     //Input
//     for (int i = 0; i < n; i++)
//     {
//         int x; 
//         cin>>x;
//         Node* t = new Node{x, NULL};
//         if(head==NULL)head = tail = temp = t;
//         else{
//             tail->next = t;
//             tail = t;
//             if(i==k)temp = tail;//temp is now on kth element
//         }
//     }
//     Node* prev = temp->next, *Next = head->next, *curr = head;
//     while(Next != temp->next->next && Next!=NULL){//imp thing to note: Next != temp->next
//         curr->next = prev;
//         prev = curr;
//         curr = Next;
//         Next = Next->next;
//         if(curr == tail){
//             curr->next = NULL;
//             break;
//         }
//     } 
//     head = curr; 
//     //Printing
//     temp = head;
//     while(temp){
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
//     cout<<"NULL";
// }

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

int main() {
    int n, k;
    cout << "Enter The Size And Value Of K : ";
    cin >> n >> k;

    if (k >= n || k < 0) {
        cout << "Invalid K Value";
        return 0;
    }

    cout << "Enter The Elements : ";
    Node* head = NULL;
    Node* tail = NULL;

    // Input
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        Node* t = new Node{x, NULL};
        if (!head)
            head = tail = t;
        else {
            tail->next = t;
            tail = t;
        }
    }

    // Reverse first k+1 nodes
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;

    Node* kthNext = head;
    for (int i = 0; i <= k; i++) kthNext = kthNext->next;

    int count = 0;
    while (curr != kthNext) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }

    head->next = curr;  // connect remaining list
    head = prev;        // update head

    // Print
    Node* temp = head;
    while (temp) {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL";
}
