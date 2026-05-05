#include<iostream>
#include<cmath>

using namespace std;

double sq_root(double s, double epsilon)
{
	double x0 = s/2;
	double x1  = (x0 + s/ x0) / 2;	
	
	while(fabs(x1-x0) >= epsilon)
	{
		x0 = x1;
		x1  = (x0 + s/ x0) / 2;
	}
	return x1;
}

int main()
{
	double s;
	double epsilon;
	cin>>s;
	cin>>epsilon;
	
	cout<<fixed;
	cout.precision(5);
	
	cout << sq_root(s,epsilon)<<endl;
	
	return 0;
}

