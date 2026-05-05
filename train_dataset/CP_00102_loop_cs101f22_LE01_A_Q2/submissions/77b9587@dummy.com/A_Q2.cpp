#include<iostream>
#include <cmath>
using namespace std;
int main()
{
long long int  n;
cin >>n;
int c=n;
int d=0;
while(c>=1)
{
c=c/10;
d++;
}
int f=1;
if(d%2==0)
{
d=d/2;
for(int i=1;i<=d;i++)
{
int x=1,y=1;
for(int a=1;a<=i;a++)
x=10*x;
for(int a=1;a<=(d-i-1);a++)
y=10*y;
if(n%x==n%y)
f=1;
else
{
f=0;
break;
}
}
}
else
{
d=(d-1)/2;
for(int i=1;i<=d;i++)
{
int x=1,y=1;
for(int a=1;a<=i;a++)
x=10*x;
for(int a=1;a<=(d-i-1);a++)
y=10*y;
if(n%x==n%y)
f=1;
else
{
f=0;
break;
}
}
}
cout <<f;
}
