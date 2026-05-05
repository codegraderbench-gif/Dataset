#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n)
{
 int k=1,t=1;
 for(int i=0;i<n;i++)
 { 
  if(A[i]<A[i+1])
  {
    if(n==(i+1)) break;
    k=k+1;
  }
  else
  if(A[i]>A[i+1]) 
  {
   if(n==(i+1)) break;
   t=t+1;
  }
 }
   if(k==n) return 1;
  else if(t==n) return 2;
  else {return 3;}
}

int main()
{int n,t;
 cin>>n;
 int A[n];
 for(int i=0;i<n;i++)
 {cin>>A[i];}
 t=isIncreasingDecreasing(A,n);
 cout<<t;
}
