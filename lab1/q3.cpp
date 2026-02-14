using namespace std;
#include <iostream>

int main(){
    int r = 3, c = 3, arr[9];
    int mx[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            arr[i*c + j] = mx[i][j];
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

    cout << "The Matrix Address " << endl;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << (int)&arr[i*c + j] << " ";
        }
        cout << endl;
        
    }

    
}