#include<iostream>
#include<cmath>
using namespace std;

double func( double s,double eps)
{
double x1=0.001,x2=(x1+s/x1)/2;

while (abs(x2-x1)>=eps)
{
x1=x2;
x2=(x2+s/x2)/2;
}

return x1;
}

int main()
{
double s,eps;
cin>>s>>eps;

cout<<fixed;
cout.precision(5);
cout<<func(s,eps);
}
