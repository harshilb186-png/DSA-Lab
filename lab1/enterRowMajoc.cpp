using namespace std;
#include <iostream>

int main(){
    int r, c;
    cout<<"Enter No Of Rows & No Of Columns : ";
    cin>> r >> c;
    int arr[50];
    cout<<"Enter The Array In Row Major : ";
    
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> arr[i*c + j];
        }  
    }
    cout << "The Matrix Is " << endl;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << arr[i*c + j] << " ";
        }
        cout << endl;
        
    }
    
}