#include<iostream>
using namespace std;

int main()
{
int i,n,p=1,c=0;
cin>>n;
while(p<=n)
{
for(i=1;i<=p;i++)
{
if(p%i==0)
{
c++;
}
}
if(c==2)
{
if(n%p==0)
{
cout<<p<<"\n";
n=n/p;
}
}
c=0;
p++;
}
}
