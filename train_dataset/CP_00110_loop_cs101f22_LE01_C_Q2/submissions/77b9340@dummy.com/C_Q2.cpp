#include<iostream>
using namespace std;
int main()
{
int n;
cin>>n;
int c=n;
for(int i=2;i<=n;i=i+1)
{
bool f=false;
while(c%i==0)
{
c=c/i;
f=true;
}
if(f){cout<<i<<endl;}
}
}
