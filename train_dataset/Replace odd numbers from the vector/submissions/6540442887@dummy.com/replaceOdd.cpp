#include <iostream>
using namespace std;
int main(void)
{
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++)
    {
        cin>>A[i];
    }
    for(int i=n-1;i>=0;i--)
    {
        cout<<A[i]<<" ";
    }
    cout<<"\n";
    for(int i=n-1;i>=0;i--)
    {
        if(A[i]%2!=0)
        A[i]=0;
    }
    for(int i=0;i<n;i++)
    {
        cout<<A[i]<<" ";
    }

}