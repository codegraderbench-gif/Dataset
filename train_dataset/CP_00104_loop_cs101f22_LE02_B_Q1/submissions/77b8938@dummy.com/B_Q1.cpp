#include <iostream>
#include <cmath>
using namespace std;

double squareRoot(double S,double x)
{
	double eps=0.0000000001,x1,x2;

	x1=x;
	x2=(x+(S/x))*0.5;

	while(fabs(x2-x1)>eps)
	{
		x1=x2;
		x2=(x1+(S/x1))*0.5;
	}

	return x2;


}
int main()
{
	double S,r,g=2;
	cin>>S;
	r=squareRoot(S,g);
	cout<<fixed;
	cout.precision(5);
	cout<<r;

return 0;
}
