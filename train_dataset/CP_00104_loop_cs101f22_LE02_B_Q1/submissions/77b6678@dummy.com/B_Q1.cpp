#include <iostream>
#include <cmath>

using namespace std;

double getSqrt(double S, double eps)
{
	double x1 = 100;
	double x2 = 0;
	
	while (fabs(x1 - x2) >= eps)
	{
		x2 = (x1 + S / x1) / 2.0;
		x1 += x2;
		x2 = x1 - x2;
		x1 -= x2;
	}
	return x2;
}

int main()
{
	double S, eps;
	cin >> S;
	cin >> eps;
	
	cout << getSqrt(S, eps);
}
