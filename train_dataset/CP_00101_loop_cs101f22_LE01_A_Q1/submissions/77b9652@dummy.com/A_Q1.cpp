#include <iostream>
#include <cmath>
using namespace std;
int fac(int n2)
{
if(n2==0)
return 1;
int prod=1;
for(int k=n2;k>0;k--)
{
 prod=prod*k;
}
return prod;
}

int main()
{
int n;
float a,x;
cin>>a>>x>>n;
float c=sin(x);
float d=sin(a);
float e=x-a;
float g=cos(a);
cout<<fixed;
cout.precision(6);
double s=0;
float s1=0;
float s2=0;

float t2=0;
int i;
float t=0;

for(i=0;i<n;i++)
{
if(i%2==0)

 { t=pow(e,i);
  float z=pow(d,i/2);
  float y=(t*z)/fac(i);
s=s+y;
}
if(i%2==1)
{ float w=(i-1)/2;
 t2=pow(g,w);
float v=pow(e,i);
float h=(t2*v)/fac(i);
s=s+h;
}

}
cout<<s;
cout<<fabs(s-sin(a))/fabs(sin(a));
}
 






