#include<iostream>
using namespace std;
int main(){
    
    int i=0,n;
    cin>>n;
    int a[n];
    if (n>0 && n<=100)
    {
    for (i=0;i<=n-1;i++)
    {
        cin>>a[i];
    }
    }
    for (i=n-1;i>=0;i--)
    {
        cout<<a[i]<<" ";
    }
    cout<<"\n";
    for (i=0;i<=n-1;i++)
    {
        if (a[i]%2==1)
        {
            cout<<"0"<<" ";
        }
        else
        {
            cout<<a[i]<<" ";
        }
    }
}