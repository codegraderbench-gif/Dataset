#include<iostream>
using namespace std;

int main()
{
	double S,eps;
	cin >> S >> eps;
	double x0=S/2,step=1;
	while(step>eps || step<-eps)
	{
		step=(x0+S/x0)/2-x0;
		x0+=step;
	}
	cout << fixed;
	cout.precision(5);
	cout << x0;
}

