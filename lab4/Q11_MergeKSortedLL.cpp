// #include <iostream>
// #include <algorithm>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node* next;

//     Node(int data ) {
//         this->data = data;
//         next = NULL;
//     }
// };

// Node* merge(Node* head){

// }

// // Print list
// void printList(Node* head) {
//     Node* temp = head;
//     while (temp) {
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
//     cout << "NULL\n";
// }

// int main() {
//     int k;
//     cout << "Enter number of No Of Linked List : ";
//     cin >> k;
//     int n[k];

//     Node* head[k];
//     Node* tail[k];

//     //Initializing head, tail, temp with NULL
//     for (int i = 0; i < k; i++) head[i] = tail[i] = NULL;

//     //Taking N linked list inputs
//     int x;//for data of nodes
//     for (int i = 0; i < k; i++)
//     {
//         cout<<"Enter No Of Elements In Linked List"<< (i+1) << " : ";
//         cin>>n[i];
//         cout<<"Enter Linked List(In Ascending)" << (i+1) << " : ";
//         for(int j=0; j<n[i]; j++){
//             cin>>x;
//             Node* newNode = new Node(x);
//             if(head[i] == NULL)head[i] = tail[i] = newNode;
//             else{
//                 tail[i]->next = newNode;
//                 tail[i] = tail[i]->next;
//             }
//         }
//     }
//     //Sorting heads in ascending order acc to their values
//     for (int i = 0; i < k-1; i++)
//     {
//         for (int j = i+1; j < k; j++)
//         {
//             if(((head[i]->data) > (head[j]->data))   &&   ((tail[i]->data) > head[j]->data )) {
//                 Node* temp = head[i];
//                 head[i] = head[j];
//                 head[j] = temp;
//             }
//         }
        
//     }
    
//     //Linking K Linked Lists
//     for (int i = 0; i < k-1; i++)
//     {
//         tail[i]->next = head[i+1];
//     }
//     //Printing Linked List Obtained By Linking K Sorted Linked Lists
//     printList(head[0]);
//     return 0;
// }


#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

Node* mergeTwoLists(Node* a, Node* b) {
    if(a == NULL) return b;
    if(b == NULL) return a;

    Node* dummy = new Node(-1);
    Node* tail = dummy;

    while(a && b) {
        if(a->data <= b->data) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }

    tail->next = (a) ? a : b;
    return dummy->next;
}

Node* mergeKLists(Node* lists[], int k) {
    Node* result = NULL;
    for(int i = 0; i < k; i++) {
        result = mergeTwoLists(result, lists[i]);
    }
    return result;
}

void printList(Node* head) {
    while(head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int k;
    cout << "Enter number of linked lists: ";
    cin >> k;

    Node* lists[k];

    for(int i = 0; i < k; i++) {
        int n;
        cout << "Enter number of elements in list " << i + 1 << ": ";
        cin >> n;

        Node* head = NULL;
        Node* tail = NULL;

        cout << "Enter elements: ";
        for(int j = 0; j < n; j++) {
            int x;
            cin >> x;
            Node* temp = new Node(x);

            if(head == NULL)
                head = tail = temp;
            else {
                tail->next = temp;
                tail = temp;
            }
        }
        lists[i] = head;
    }

    Node* result = mergeKLists(lists, k);

    cout << "Merged Sorted List:\n";
    printList(result);

    return 0;
}
