#include <iostream>
#include <cmath>
#include <string.h>
using namespace std;

double root (double num, double epsilon) {
 	float xa=0, xb=0;
 	xb=1;
 	while (fabs(xb - xa) > epsilon) {
	 xa=xb;
	 xb=(xb+(num/xb))/2;
	 }
	 return xa;
}

int main() {
double S=0;
double eps=0;
cin>>S>>eps;

//	 cout<<fixed;
//	 cout.precision(5);
//	 cout<<xa<<" "<<xb<<endl;
	
	cout<<fixed;
	cout.precision(5);
	cout<<root(S,eps);
}
