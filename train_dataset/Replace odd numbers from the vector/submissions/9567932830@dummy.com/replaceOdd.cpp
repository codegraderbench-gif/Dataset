#include<iostream>
using std::cout; using std::cin; using std::endl;
int main()
{
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++)
        {cin>>A[i];}
    for(int k=(n-1);k>=0;k--)
    {
        cout<<A[k]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++)
    {
        if((A[i]%2)==1)
        {
            cout<<"0 ";
        }
        else{
            cout<<A[i]<<" ";
        }
    }
}