#include <iostream>
#include <cmath>
using namespace std;

void sqroot(double s, double eps) 
{
double x0=1;
double xl=0;
double xn = (x0+ (s*(1.00000)/x0))*(1.00000) / (2.00000);
double next=0; 

while (fabs(xn-next) >= eps) 
{
next = xl;
xl = ((xn+s*(1.00000)/xn)*(1.00000) )/ (2.00000);
xn=xl;
}
cout << fixed; 
cout.precision(5);
cout << xl;
}

int main () 
{
	double s; cin >>s;
	double eps; cin >> eps;
sqroot (s,eps);
}
 
