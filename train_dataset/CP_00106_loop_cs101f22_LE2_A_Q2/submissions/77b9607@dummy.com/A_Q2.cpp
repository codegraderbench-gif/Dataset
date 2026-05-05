#include<iostream>
using namespace std;
int main ()
{
int n;
cin>>n;
int a[n],i,j,c=0,k=0,f=0,p=0;
for(i=0;i<n-1;i++)
{
a[i]=i+2;
}
p=2;
for(i=0;i<n-1;i++)
{
if(a[i]!=1)
{
for(j=i+p;j<n-1;j+=p)
{
a[j]=1;
}
}
p++;
}
for(i=0;i<n-1;i++)
{
if(a[i]!=1)
{
cout<<a[i]<<" ";
f++;

if(f%5==0)
cout<<endl;
}
}
}

