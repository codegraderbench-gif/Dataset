#include <iostream>
using namespace std;

double f(double S, double x)
{
return (x + (S/x))/2;
}

double sqrt_fun(double S, double epsilon)
{
	double val = 1;
	while (true)
	{
		if (val - f(S, val) < epsilon && val - f(S, val) > -1*epsilon)
		break;
		else
		val = f(S, val);
	}
	return val;
}

int main()
{
double S, epsilon;
cin >> S >> epsilon;
cout << sqrt_fun(S, epsilon);
}
