#include<iostream>
using namespace std;
int main()
{
unsigned int n,p,k,t;
p=2;
cin>>n;
while(n>1)
{
if(n%p==0)
{
cout<<p<<endl;
while(k!=0)
{
t=n/p;
k=t%p;
n=t;
}
p=p+1;}
else
{p=p+1;}
}
}
