#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n,a,c,d,m=0,b=0;cin>>n;
a=n%10;
while(a=0)
{
n/=10;a=n%10;b+=1;
}
c=d=n/pow(10,b);
while(d>0)
{
b+=1;d/=10;
}
a=c%10;
while(c>0)
{
m+=a*pow(10,b-1);
c/=10;a=c%10;b--;
}
cout<<m;
}
