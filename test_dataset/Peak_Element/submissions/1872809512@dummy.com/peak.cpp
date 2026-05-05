#include<iostream>
using namespace std;
int main()
{
    int A[100];
    int n;
    cin>>n;
    for (int i=0;i<n;i++)
    {
        cin>>A[i];
    }
    for(int i=n-1;i>=0;i--)
    {
        cout<<A[i]<<" ";
    }
    cout<<endl;
    for (int j=1;j<n-1;j++)
    {
        if(A[j]>A[j-1]&&A[j]>A[j+1])
        {
            cout<<j;
            break;
        }
    }
}