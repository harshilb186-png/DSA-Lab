#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m, n;
    cout<<"Enter No Of Rows And Cols : ";
    cin>> m >>n;

    vector<int> v;
    vector<vector<int>> v1(m, vector<int> (n));

    cout<<"Enter The Array In RMO : "<<endl;
    for (int i = 0; i < m*n; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int a = 0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            v1[i][j] = v[a];
            a++;
            cout<<v1[i][j]<<" ";
        }
        cout<<endl;
        
    }
}