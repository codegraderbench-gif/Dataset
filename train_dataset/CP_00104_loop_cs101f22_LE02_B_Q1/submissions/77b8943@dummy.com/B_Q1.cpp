#include<iostream>
#include<cmath>
using namespace std;
float sqrtfunct(float S,float epsilon);
int main()
{
float S,epsilon;
cin>>S>>epsilon;
float p=sqrtfunct(S,epsilon);
cout<<fixed;
cout.precision(5);
cout<<p;
}

float sqrtfunct(float S, float epsilon)
{
float xn,xn1=2;

do
{
xn=xn1;
xn1=(xn+float(S)/float(xn))/float(2);
}
while(abs(xn1-xn)>epsilon);
return xn1;
}
