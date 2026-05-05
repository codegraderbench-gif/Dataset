#include<iostream>
using namespace std;


int main()
{
   int n,i,c,j,k,min,temp,l;
   cin>>n;
   int a[n];
   for(i=0;i<n;i++)
   {
      cin>>a[i];
   }
  
   
   
   for(j=0;j<n;j++)
   {
      
      for(k=j;k<n;k++)
      {
        if(a[k]<a[j])
        {
        min=a[k];
        c=k;
        
        }
        
      }
      
      temp=a[c];
      a[c]=a[j];
      a[j]=temp;
      
      }
      
      for(l=0;l<n;l++)
      {
       cout<<a[l]<<" ";
   
      }
      }
      
         
         

   
