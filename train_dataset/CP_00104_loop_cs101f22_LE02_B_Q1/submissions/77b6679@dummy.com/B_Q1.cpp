#include<iostream>
#include<cmath>
using namespace std;
double f(double x, double s)
{
	double t = 0.5*(x + s/x);
	return t;
}
int main ()
{
	double x = 1.0,s,e;
	cin >> s >> e;
	double t = f(x,s);
	while(fabs(t-x) > e)
	{
		x = t;
		t = f(x,s);
	}

	cout << x;
}