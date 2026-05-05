//Q1
#include<iostream>
#include<cmath>
using namespace std;

double square_root(double S, double epsilon, double x0)
{
	double x1 = (x0 + S/x0)/2.0;
	while(abs(x1-x0)>epsilon)
	{
		x0 = x1;
		x1 = (x1+S/x1)/2.0;
	}
	return x1;
}
int main()
{
	double S,epsilon,x0;
	cin>>S>>epsilon;
	x0 = S/2.0; //initial guess : chosen arbitrarily
	cout<<fixed;
	cout.precision(5);
	cout<<square_root(S,epsilon,x0);

}