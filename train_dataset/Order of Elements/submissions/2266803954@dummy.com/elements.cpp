#include<iostream>
using namespace std;
#include<vector>
int main()
{
    int n;
    cin>> n;
    vector<int> A;
    for(int i=0;i<n;++i)
    {
        int a;
        cin >> a;
        A.push_back(a);
    }
    for(int i=n-1;i>=0;--i)
        cout << A[i] << " ";
    cout << endl;
    
    bool a=true,b=true,c=true;
    int k =A[0];
    for(int i=0;i<n;++i)
    {
        if(A[i] != k) 
            a =false;
    }
    for(int i=0;i<n-1;++i)
    {
        if(A[i] > A[i+1]) 
            b = false;
    }
    for(int i=1;i<n;++i)
    {
        if(A[i] > A[i-1]) 
            c = false;
    }
    if(a){ 
        cout << "B" << endl;}
    else if(b)
        cout << "A" << endl;
    else if(c)
        cout << "D" << endl;
    else 
        cout << "N" <<endl;
}