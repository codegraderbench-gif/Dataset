#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n;
cin>>n;
int d=0,c=0,res=0;
int a=n,a1=n;
while(a1>0)
{
c++;
a1=a1/10;
}
while(a>0)
{
c--;
d=a%10;
res=res+(int)(d*pow(10,c));
;
a=a/10;
}
if(res==n)
{cout<<"1";}
else
{cout<<"0";}
return 0;
}

