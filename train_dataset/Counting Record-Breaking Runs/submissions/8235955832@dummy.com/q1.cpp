#include<simplecpp>
main_program
{
int n,count=1,i=1;
float t,x;
cin>>n;
cin>>t;
x=t;
while (i<n)
{
  cin>>t;
  if(t<x)
  count++;
  x=t;
  i++;
  }
  cout<<count;
  }


