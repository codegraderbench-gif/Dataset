#include<iostream>
#include<array>
using namespace std;

/*int bs(int* ar,int n)
{
  int copy[n];
  int flag=0;
  for(int i=0;i<n;i++)
  copy[i]=ar[i];
  
  for(int i=0;i<n-1;i++)
  {
    for(int j=0;j<n;j++)
    {
      if(ar[j]<ar[i])
       {
       int temp=ar[i];
       ar[j]=ar[i];
       ar[i]=temp;
      }
    }
    }
    
    
    for(int i=0;i<n;i++)
    {
     if(copy[i]==ar[i])
     flag=1;
     else
     {
     flag=0;
     break;
     }
     return flag;
     }
     }*/
     
     
     
     
     


int isIncreasingDecreasing (int* A,int n){
    int m=n;
    int a=0;
    for(int i=0;i<m;i++)
    {
    int j=i;
      //if(A[j]>A[i]){
      for(j=i;j<m;j++)
      {
        if(A[j]>A[i])
        {
        a=1;
        continue;
        }
        }
      //}
      //else if(A[j]<A[i])
      //{
         for(j=i;j<m;j++)
      {
        if(A[j]<A[i])
        {
        a=2;
        continue;
        }
        }
     
        }
     
        }
    
        
int main()
{
   int n;
   cin>>n;
   int A[n]={0};
   for(int k=0;k<n;k++)
   cin>>A[k];
   cout<<isIncreasingDecreasing(A,n);
   
   
   }
   
