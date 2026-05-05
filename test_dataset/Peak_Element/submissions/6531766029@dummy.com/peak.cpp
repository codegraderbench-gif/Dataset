#include<iostream>
using namespace std;
int main()
{
    int a;cin>>a;
    int A[a];
    for(int i=0;i<a;i++) cin>>A[i];
    for(int i=0;i<a;i++) cout<<A[a-i-1]<<" ";
    cout<<endl;
    for(int i=1;i<a-1;i++)
    {
        if(A[i]>A[i-1] && A[i]>A[i+1]) cout<<i<<" ";
    }

}