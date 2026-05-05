#include<iostream>
#include<cmath> 
using namespace std;
int main()
{
int n,i,fac=1,p;
long double a,x,e=0,d,out;
cin>>a>>x>>n;
for(i=0;i<=n;i++)
{
if(i==0)
fac=1;
else
fac=fac*i;

p=i/2;
if((i%2)==0)
d=sin(a)*pow((-1),p);
else d=cos(a)*pow((-1),p);

e=e+((pow((x-a),i)/(float)fac)*d);
}
cout<<fixed;
cout.precision(6);
cout<<e<<" ";
out=fabs(e-sin(a))/fabs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<out;
}

