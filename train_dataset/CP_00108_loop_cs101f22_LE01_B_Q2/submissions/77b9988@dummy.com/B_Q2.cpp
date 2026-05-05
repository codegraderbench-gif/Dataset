#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n,m,i,NumDig,a,j;
cin>>n;
i=0;
a=n;
m=0;
while(a!=0)
{
a=a/10;
i++;
}
a=n;
for(j=1;j<=i;j++)
{
NumDig=a%10;
m=NumDig*pow(10,(i-j))+m;
a=a/10;
}
cout<<m;
}
