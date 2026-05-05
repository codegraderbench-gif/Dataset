#include <iostream>
#include <cmath>
using namespace std;
int main()
{
long double x,a;
int n;
cin >>a>>x>>n;
long double d=x-a;
long double sinx;
long double sina=sin(a);
long double cosa=cos(a);
cout <<sina<<endl<<cosa;
sinx=sina;
for(int i=1;i<=n;i++)
{
if(i%4==0)
{
int p=1;
long double pow=1;
for(int j=1;j<=i;j++)
{
p*=j;
pow=pow*d;
}
sinx+=pow*sina/((long double)p);
}
else if(i%4==1)
{
int p=1;
long double pow=1;
for(int j=1;j<=i;j++)
{
p*=j;
pow*=d;
}
sinx+=pow*cosa/((long double)p);
}
else if(i%4==2)
{
int p=1;
long double pow=1;
for(int j=1;j<=i;j++)
{
p*=j;
pow*=d;
}
sinx+=pow*(-sina)/((long double)p);
}
else if(i%4==3)
{
int p=1;
long double pow=1;
for(int j=1;j<=i;j++)
{
p*=j;
pow*=d;
}
sinx+=pow*(-cosa)/((long double)p);
}
}
long double err=(sinx-sin(x))/sin(x);
cout <<fixed;      // uses fixed floating point representation
cout.precision(6);  // print six digits after the decimal point
cout <<sinx<<" "<<err;
}

