#include<iostream>
using namespace std;

int main()
{
int n,j=0;

cin>>n;

int a[n-1];


for(int i=0;i<n-1;i++)
{
a[i]=i+2;
}

for(int d=0;d<n-1;d++)
{
 for(int i=0;i<n-1;i++)
 {
  for(int b=2;b<=n;b++)
  {
   if(a[i]==b*a[d])a[i]=0;
  }
 }
}

for(int i=0;i<n-1;i++)
{
 if(a[i]!=0)
 {
  
  if(j==5)
  {
   printf("\n");
   j=1;
  }
  else j=j+1;
  cout <<a[i]<<" ";
 }
}
return 1;
}

