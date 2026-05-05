#include<iostream>
#include<cmath>
using namespace std;

double baby_sqrt(double x, double epsilon) {
	double xn_1, xn;
	xn = 10;
	xn_1 = (xn + x/xn)/2;
	double temp;
	while (fabs(xn_1-xn)>epsilon){
		 temp = xn_1;
		 xn_1 = (temp + x/temp)/2;
		 xn = temp;
	}
	return xn_1;

}

int main() {
	double s; cin >> s;
	double epsilon; cin >> epsilon;
	cout << fixed;
	cout.precision(5); 
	cout << baby_sqrt(s,epsilon);
}