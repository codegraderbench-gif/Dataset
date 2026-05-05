#include<iostream>
#include<cmath>
using namespace std;

double mysqrt(double S, double eps)
{
	double x = 1.0;
	double temp = (x + S/x)/2.0;
	while(fabs(temp - x) >= eps)
	{
		x = temp;
		temp = (x + S/x)/2.0;
	}
	return x;
}

int main(){
	double S,eps;
	cin>> S >> eps;
	double ans = mysqrt(S,eps);
	cout<< fixed; cout.precision(5);
	cout<< ans;
}

