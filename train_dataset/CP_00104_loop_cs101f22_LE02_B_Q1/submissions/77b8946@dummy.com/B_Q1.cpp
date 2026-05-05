#include<iostream>
#include<cmath>
using namespace std;
double Babylonian_sqrt(double S, double eps)
{
double x0=S, x=(x0+S/x0)/2;
while(fabs(x-x0)>eps)
{
x0=x;
x=(x0+S/x0)/2;

}
return x0;
}
int main()
{
double S, eps;
cin>>S>>eps;
double sqrt=Babylonian_sqrt(S, eps);
sqrt=(floor(sqrt*100000))/100000.0;
cout<<fixed; cout.precision(5);
cout<<sqrt;
}

