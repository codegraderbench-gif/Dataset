#include<iostream>
using namespace std;
int isIncreasingDecreasing (int *A, int n)
{
  int ctr1=0,ctr2=0;
  if(A[0]<A[1]&&A[n-2]<A[n-1])
  {
    for(int j=1;j<n-1;j++)
    {
      if(A[j]<A[j+1]&&A[j]>A[j-1])
      ctr1++;
    }
    if(ctr1==n-2)
    return 1;
  }
  else if(A[0]>A[1]&&A[n-2]>A[n-1])
  {
    for(int k=1;k<n-1;k++)
    {
      if(A[k]>A[k+1]&&A[k]<A[k-1])
      ctr2++;
    }
    if(ctr2==n-2)
    return 2;
  }
  else 
  return 3;   
}
int main()
{
  int val=0;
  int n;
  cin>>n;
  int A[n];
  for(int i=0;i<n;i++)
  cin>>A[i];
  val=isIncreasingDecreasing(A,n);
  cout<<val;
}

