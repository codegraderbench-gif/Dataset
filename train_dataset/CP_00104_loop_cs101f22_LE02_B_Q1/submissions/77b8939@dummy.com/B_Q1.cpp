#include <iostream>
#include <cmath>
using namespace std;
int main (){
	double S;
	
	cin >> S;
	double X = S/2, x2, eps;
	cin >> eps;
	cout << fixed;
	cout.precision(5);
	while (fabs(X-x2)>eps)
	{ 
		X=(X+S/X)/2;
		x2=(X+S/X)/2;
	}
	
	 cout << X;
	
}