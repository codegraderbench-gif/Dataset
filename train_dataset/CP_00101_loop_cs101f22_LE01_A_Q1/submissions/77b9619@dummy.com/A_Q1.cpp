#include<iostream>
#include<cmath>
#include<stdlib.h>
using namespace std;
 int f(int y){
int i=1;
if(y==1 || y==0) return 1;
while(y>0){
i=i*y;
y=y-1;}
return i;}

int main()
{
double a,x,p,q,r,s,t,v1=0,v2=0,v3=0,v4=0,error;
double n,u=0,v=1,w=2,z=3;
cin>>a>>x>>n;
p=sin(a);
q=cos(a);
r=-sin(a);
s=-cos(a);
while(u<=n)
{v1=v1+(pow(x-a,u)/f(u))*p;
u=u+4;}
while(v<=n)
{v2=v2+(pow(x-a,v)/f(v))*q;
v=v+4;}
while(w<=n)
{v3=v3+(pow(x-a,w)/f(w))*r;
w=w+4;}
while(z<=n)
{v4=v4+(pow(x-a,z)/f(z))*s;
z=z+4;}
t=v1+v2+v3+v4;
error= abs(t-p)/abs(p);
cout<<fixed;
cout.precision(6);
cout<<t;
cout<<error;
}
