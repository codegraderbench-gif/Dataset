#include<iostream>
using namespace std;
int main ()
{
int n,s=0,m=0,r=0;
cin>>n;
m=n;
while(m!=0)
{
r=m%10;
s=s*10+r;
m/=10;
}
if(s==n)
cout<<"1";
else
cout<<"0";
}
