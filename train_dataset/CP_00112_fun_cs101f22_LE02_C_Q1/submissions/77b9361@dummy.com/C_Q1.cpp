#include<iostream>
using namespace std;

int incresingdecresing(int*A,int n)
{   
    for(int i=0;i<(n-1);i++)
    {if(A[i]<A[i+1])
    {
        return 1;
    }
    else if(A[i]>A[i+1])
    {
        return 2;
    }
    else
    {
        return 3;
    }
    }
   return 0;
 
}
  int main()
{
    int n,A[n],i;
    cin>>n;
    for(int i=0; i<n;i++)
    {
        cin>>A[i];
    }
    cout<<incresingdecresing(A,n);
}