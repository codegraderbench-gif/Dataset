#include <iostream>
using namespace std;
#include <math.h>
int main()
{
float a,x,error,g,b,c,f;
int n,h,i=1,d;
cin>>a>>x>>n;
b= sin(a);
c= cos(a);
f=sin(a);
for(d=1;d<=n;d++)
{
for(h=1;h<=d;h++)
{
i=i*h;
}
if(d%2==0)
{
g=pow((x-a),d)*b;
f=f+g/i;
}
else
{
g=pow((x-a),d)*c;
f=f+g/i;
}
}
error=abs((f - sin (a)) /(sin(a)));
cout << fixed;
cout.precision(6);
cout<<f;
cout<<error;
}


