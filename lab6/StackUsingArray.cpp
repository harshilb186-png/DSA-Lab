#include <iostream>
using namespace std;

void push(int s[], int &top, int x, int n) {

    if (top == n - 1) {
        cout << "Stack Overflow\n";
        exit(1);
    }
    top++;
    s[top] = x;
}
int pop(int s[], int &top, int n){
    if(top == -1){
        cout<<"Stack Underflow\n";
        exit(1);
    }
    int y = s[top];
    top--;
    return y;
}
int peak(int s[], int &top){
    return s[top];
}
bool isEmpty(int s[], int &top, int n){
    if(top == -1)return true;
    return false;
}
bool isFull(int s[], int &top, int n){
    if(top == n-1)return true;
    return false;
}

int main() {
    int n = 5;
    int s[5];
    int top = -1;

    push(s, top, 10, n);
    push(s, top, 20, n);
    pop(s, top, n);
    cout<< (isEmpty(s, top, n)?"True":"False")<<endl;
    cout<< (isFull(s, top, n)?"True":"False")<<endl;
    cout<<peak(s, top);
    cout << "Top element: " << s[top] << endl;
    return 0;
}
