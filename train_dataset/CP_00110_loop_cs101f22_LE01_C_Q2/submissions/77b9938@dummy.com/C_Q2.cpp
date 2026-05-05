#include<iostream>
using namespace std;
int main()
{
int n,f,div;
cin>>n;
for(int i=2;i<=n;i++)
{
f=1;
for(int k=2;k<=i;k++)
{if(i%k==0)
{f++;}
}
if(f==2)
{if(n%i==0)
{cout<<i<<endl;
n=n/i;
}
}}}
