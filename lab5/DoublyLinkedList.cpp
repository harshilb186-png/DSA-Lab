#include<iostream>
#include<climits>
using namespace std;
//normal Node class
class Node{
    public:
    int data;
    Node* prev;
    Node* next;

    Node(Node* prev, int data, Node* next){
        this->prev = prev;
        this->data = data;
        this->next = next;
    }
};

//Node1 for Q9 random var cloning
class Node1{
public:
    int data;
    Node1* prev;
    Node1* next;
    Node1* random;

    Node1(int data){
        this->data = data;
        prev = next = random = NULL;
    }
};

void printList(Node* head){
    Node* temp = head;
    cout<<"NULL<->";
    while(temp){
        cout<<temp->data<<"<->";
        temp=temp->next;
    }
    cout<<"NULL\n";
}

//Reverse a doubly linked list
void reverse(Node* &head, Node* &tail){
    if(!head->next)return;
    Node* Prev = NULL, *curr = head, *Next = NULL;
    tail = head;
    while(curr){
        Next = curr->next;
        curr->next = Prev;
        curr->prev = Next;
        Prev = curr;
        curr = Next;
    }
    head = Prev;
}

//Find the pair of nodes whose sum equals a given value (two-pointer technique)
void sumEqualsTarget(Node* &head, Node* tail){
    if(!head->next){//If only one node
        cout<<"Atleast Two Nodes Are Required ";
        return;
    }
    int target;
    cout<<"Enter The Target Sum : ";
    cin>>target;
    Node* i = NULL, *j = NULL;
    bool b = false;
    for(i = head; i != NULL; i = i->next){
        for(j = i->next; j != NULL; j = j->next)//NOT j!= tail
        {
            if(i->data + j->data == target){
            b = true;
            break;//this break only exits the inner loop
            }   
        }
        if(b == true)break;
    }
    if(b){
        cout << "Target Found : " << i->data << " + " << j->data << endl;
    }
    else cout << "Sorry, Target Not Found\n";
}

//Rotate the doubly linked list by k nodes
void rotate(Node* &head, Node* &tail, int n){
    if(n==1)return;//If only one node
    int k;
    cout<<"Enter The Value Of K By Which Linked List Is Rotated Clockwise : ";
    cin>>k;
    k = k%n;

    //Rotating by k
    Node* temp = tail;
    for (int i = 0; i < k; i++)
    {
        temp = temp->prev;//temp is moving backward
    }
    //temp is now at k+1th node from back
    tail->next = head;
    head->prev = tail;
    head = temp->next;
    tail = temp;
    head->prev == NULL;
    tail->next = NULL;
    
}

//Delete all nodes having duplicate values (unsorted list)
void deleteDuplicate(Node* &head, Node* &tail){
    Node* i = NULL, *j = NULL;
    
    for(i = head; i != NULL; i = i->next){
    j = i->next;
    while(j){
        if(i->data == j->data){
            Node* temp = j;
            j = j->next;

            if(temp == tail) tail = temp->prev;

            (temp->prev)->next = temp->next;

            if(temp->next) (temp->next)->prev = temp->prev;

            delete temp;
        }
        else{
            j = j->next;
        }
    }
}
}

//Find the maximum sum sublist in a doubly linked list
//KADENE'S ALGORITHM
void maxSumSubList(Node* &head, Node* &tail){
    if(!head->next){//If only one node
        cout<<"Atleast Two Nodes Are Required ";
        return;
    }

    int maxSum = INT_MIN;
    int currSum = 0;

    Node* curr = head;
    Node* tempStart = head;
    Node* start = head;
    Node* end = head;

    while(curr){
        currSum += curr->data;

        if(currSum > maxSum){
            maxSum = currSum;
            start = tempStart;
            end = curr;
        }

        if(currSum < 0){
            currSum = 0;
            tempStart = curr->next;
        }

        curr = curr->next;
    }

    cout << "Maximum Sum Sublist : ";
    Node* t = start;
    while(t != end->next){
        cout << t->data << " ";
        t = t->next;
    }
    cout << "= " << maxSum << endl;
}

//Check whether the doubly linked list is a palindrome
void checkPalindrome(Node* &head, Node* &tail, int n){
    if(!head->next){
        cout<<"Only One Linked List, So Palindrome\n";
        return;
    }

    Node* temp1 = head, *temp2 = head;
    for(int i=0; i<n/2; i++)temp2 = temp2->next;
    (temp2->prev)->next = NULL;
    temp2->prev = NULL;
    reverse(temp2, tail);
    bool b = true;
    while(temp1 && temp2){
        if(temp1->data != temp2->data){
            b = false;
            break;
        }
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    if(b)cout<<"Palindome Linked List\n";
    else cout<<"Not Palindrome Linked List\n";
}

//sort linked list data is exchanged
void sortLL(Node* head) {
    if (!head || !head->next) return;

    bool swapped;
    do {
        swapped = false;
        Node* curr = head;

        while (curr->next) {
            if (curr->data > curr->next->data) {
                int temp = curr->data;
                curr->data = curr->next->data;
                curr->next->data = temp;
                swapped = true;
            }
            curr = curr->next;
        }
    } while (swapped);
}

//Merge two sorted doubly linked lists
void mergeTwoList(Node* &head1, Node* &tail1) {
    // First sort LL1
    sortLL(head1);

    // Input LL2
    int n, x;
    cout << "Enter The Size Of Linked List 2: ";
    cin >> n;

    Node* head2 = NULL;
    Node* tail2 = NULL;

    cout << "Enter The Sorted Linked List 2: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        Node* newNode = new Node{NULL, x, NULL};

        if (!head2) {
            head2 = tail2 = newNode;
        } else {
            tail2->next = newNode;
            newNode->prev = tail2;
            tail2 = newNode;
        }
    }

    // Merge logic
    Node* p1 = head1;
    Node* p2 = head2;

    Node* newHead = NULL;
    Node* newTail = NULL;

    while (p1 && p2) {
        Node* pick;

        if (p1->data <= p2->data) {
            pick = p1;
            p1 = p1->next;
        } else {
            pick = p2;
            p2 = p2->next;
        }

        pick->prev = pick->next = NULL;

        if (!newHead) {
            newHead = newTail = pick;
        } else {
            newTail->next = pick;
            pick->prev = newTail;
            newTail = pick;
        }
    }

    // Attach remaining nodes
    Node* remaining = (p1) ? p1 : p2;

    while (remaining) {
        Node* next = remaining->next;
        remaining->prev = newTail;
        remaining->next = NULL;
        newTail->next = remaining;
        newTail = remaining;
        remaining = next;
    }

    head1 = newHead;
    tail1 = newTail;
}

//Swap nodes (not data) at two given positions
void swapNodes(Node* &head, Node* &tail, int a, int b) {
    if (!head || a == b) return;

    // Ensure a < b
    if (a > b) swap(a, b);

    Node* x = head;
    Node* y = head;

    // Move x to position a
    for (int i = 0; i < a && x; i++)
        x = x->next;

    // Move y to position b
    for (int i = 0; i < b && y; i++)
        y = y->next;

    // If any position is invalid
    if (!x || !y) return;

    // If x and y are adjacent
    if (x->next == y) {
        Node* px = x->prev;
        Node* ny = y->next;

        if (px) px->next = y;
        else head = y;

        if (ny) ny->prev = x;
        else tail = x;

        y->prev = px;
        y->next = x;

        x->prev = y;
        x->next = ny;
        return;
    }

    // Non-adjacent nodes
    Node* px = x->prev;
    Node* nx = x->next;
    Node* py = y->prev;
    Node* ny = y->next;

    // Fix previous links
    if (px) px->next = y;
    else head = y;

    if (py) py->next = x;
    else head = x;

    // Fix next links
    if (nx) nx->prev = y;
    else tail = y;

    if (ny) ny->prev = x;
    else tail = x;

    // Swap internal links
    swap(x->prev, y->prev);
    swap(x->next, y->next);
}

//Clone a doubly linked list with random pointer
Node1* cloneDLLRandom(Node1* head){
    if(!head) return NULL;

    Node1* curr = head;

    // Step 1: Insert clone nodes
    while(curr){
        Node1* clone = new Node1(curr->data);
        clone->next = curr->next;
        curr->next = clone;
        clone->prev = curr;
        curr = clone->next;
    }

    // Step 2: Copy random pointers
    curr = head;
    while(curr){
        if(curr->random)
            curr->next->random = curr->random->next;
        curr = curr->next->next;
    }

    // Step 3: Separate lists
    curr = head;
    Node1* cloneHead = head->next;

    while(curr){
        Node1* clone = curr->next;
        curr->next = clone->next;
        if(clone->next)
            clone->next->prev = curr;
        curr = curr->next;
    }

    return cloneHead;
}
bool checkIdentical(Node1* h1, Node1* h2){
    while(h1 && h2){
        if(h1->data != h2->data) return false;

        if(h1->random && h2->random){
            if(h1->random->data != h2->random->data)
                return false;
        }
        else if(h1->random || h2->random)
            return false;

        h1 = h1->next;
        h2 = h2->next;
    }
    return h1 == NULL && h2 == NULL;
}



int main(){
    Node* head = NULL, *tail = NULL;
    int x = 0, n = 0;
    //input
    cout<<"Enter The Size : ";
    cin>>n;
    cout<<"Enter The Linked List : ";
    for(int i=0; i<n; i++){
        cin>>x;
        Node* newNode = new Node{NULL, x, NULL};
        if(!head)head = tail = newNode;
        else{
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    cout<< "0. Exit\n"
        << "1. Reverse a doubly linked list\n"
        << "2. Find the pair of nodes whose sum equals a given value (two-pointer technique)\n"
        << "3. Rotate the doubly linked list by k nodes\n"
        << "4. Delete all nodes having duplicate values (unsorted list)\n"
        << "5. Find the maximum sum sublist in a doubly linked list\n"
        << "6. Check whether the doubly linked list is a palindrome\n"
        << "7. Merge two sorted doubly linked lists\n"
        << "8. Swap nodes (not data) at two given positions\n"
        << "9. Clone a doubly linked list with random pointer\n";

    int choice;
    cout<<"Enter The Choice : ";
    cin>>choice;
    while(choice != 0){
        switch(choice){
            case 0 : return 0;
            case 1:
            {
                reverse(head, tail);
                cout<<"Reversed Linked List : ";
                printList(head);
                break;
            }
            case 2:
            {
                sumEqualsTarget(head, tail);
                break;
            }
            case 3:
            {
                rotate(head, tail, n);
                cout<<"Rotated List : ";
                printList(head);
                break;
            }
            case 4:
            {
                deleteDuplicate(head, tail);
                printList(head);
                break;
            }
            case 5:
            {
                maxSumSubList(head, tail);
                break;
            }
            case 6:
            {
                checkPalindrome(head, tail, n);
                break;
            }
            case 7:
            {
                mergeTwoList(head, tail);
                printList(head);
                break;
            }
            case 8:
            {
                int a, b;
                cout<<"Enter The Index To Swap : ";
                cin>>a>>b;
                swapNodes(head, tail, a, b);
                printList(head);
                break;
            }
            case 9:
            {
                // Creating DLL using Node1
                Node1* h = new Node1(1);
                h->next = new Node1(2);
                h->next->prev = h;
                h->next->next = new Node1(3);
                h->next->next->prev = h->next;

                // Random pointers
                h->random = h->next->next;
                h->next->random = h;
                h->next->next->random = h->next;

                Node1* clone = cloneDLLRandom(h);

                if(checkIdentical(h, clone)){
                    cout << "Original and cloned lists are identical.\n";
                    cout << "Random pointers copied successfully.\n";
                }
                break;
            }
                    }
                    cout<<"Enter The Choice : ";
                    cin>>choice;
                }
                
            }