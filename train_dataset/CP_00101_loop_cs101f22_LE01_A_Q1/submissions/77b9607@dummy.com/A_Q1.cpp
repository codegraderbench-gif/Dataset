#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
cout<<fixed;
cout.precision(6);
double  a,x,s=0.000000,z=0.000000,p=1.000000,q=1.000000;
int  n,r=0,i,j,e=0,f=0,h=0;
cin>>a>>x;
cin>>n;
s=sin(a);
for(i=1;i<=n;i++)
{
p=p*i;
for(j=1;j<i;j++)
{
q=q*(x-a);
}
if(i==5||i==(5+4*r))
{
s=s+(q/p)*sin(a);
r++;
}
else if(i==2||i==(2+h*r))
{
s=s+(q/p)*cos(a);
h++;
}
else if(i==3||i==(3+4*e))
{
s=s-(q/p)*sin(a);
e++;
}
else if(i==4||i==(4+4*f))
{
s=s-(q/p)*cos(a);
f++;
}
q=1.0;
}
z=(abs(s-sin(a))/sin(a));
cout<<s;
cout<<" "<<z;
}

