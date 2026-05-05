#include<iostream>
using namespace std;
int main()
{
    int A[100], n;
    cin>>n;
    for(int i=0;i<n;i++)
    cin>>A[i];
    for(int i=n-1; i>-1;i--)
    cout<<A[i]<<" ";
    cout<<"\n";
    for(int i=0;i<n;i++)
    {
        if(A[i]%2!=0)
        A[i]=0;
    }
    for(int i=0;i<n;i++)
    cout<<A[i]<<" ";

}