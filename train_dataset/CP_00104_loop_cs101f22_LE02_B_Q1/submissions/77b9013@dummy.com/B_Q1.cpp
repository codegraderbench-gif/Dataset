#include<iostream>
#include<cmath>
using namespace std;
double sqrt(double s,double eps)
{	double a=1,b=(1+s/1.0)/2.00;
	while(fabs(b-a)>eps)
{	a=b;
	b=(a+s/a)/2.00;
}
return a;
}
int main()
{
double s,eps;
cin>> s;
cin>>eps;
cout<<fixed;
cout.precision(5);
cout<<sqrt(s,eps);
}

