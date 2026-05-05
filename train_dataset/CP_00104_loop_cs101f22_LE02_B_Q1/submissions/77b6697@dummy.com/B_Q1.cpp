#include<iostream>
#include<cmath>
using namespace std;
double fsqrt(double x, double epsilon)
{
	double x0 = x/2.0;
	double x1 = (x0+x/x0)/2.0;
	while(fabs(x0-x1)>epsilon)
	{
		x0 = x1;
		x1 = (x0+x/x0)/2.0;
	};
	return x1;
}
int main()
{
	double s;
	cin >> s;
	double eps;
	cin>> eps;
	cout<<fixed;
	cout.precision(5);
	cout<< fsqrt(s, eps);
}
