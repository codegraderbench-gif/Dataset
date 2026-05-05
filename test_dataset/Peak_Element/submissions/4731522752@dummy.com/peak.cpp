#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n,x;
    cin >> n;
    vector<int> X(n);
    for(int i=0;i<n;i++) {cin >> X[i];}
    for(int i=0;i<n;i++) cout << X[n-1-i] << " ";
    cout << endl;
    for(int i=1;i<n-1;i++)
    {
        if((X[i-1]<X[i])&&(X[i]>X[i+1])) cout << i;
    }
    return 0;
}