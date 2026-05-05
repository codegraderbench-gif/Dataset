#include<iostream>
using namespace std;
int Collect(int A[],int k)
{
    if(k==0)
    {
        return A[0];
    }
    else if(k==1)
    {
        return A[1];
    }
    return A[k] + Collect(A,k-2);
}
int main()
{
    int N,a=0,b=0;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++)
    {
        cin>>A[i];
    }
    a=Collect(A,N-1);
    b=Collect(A,N-2);
    if(a>b)
    cout<<a;
    else
    cout<<b;
}