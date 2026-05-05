#include <iostream>
#include <cmath>
using namespace std;
int main(){
	double a, x;
	int n;
	cin >> a >> x >> n;
	double taylor_series = sin(a);
	double p = 1;
	for (int i = 1; i <= n; i++){
		p *= (x - a)/i;
		if (i % 4 == 1) taylor_series += cos(a)*p;
		else if (i % 4 == 2) taylor_series += -sin(a)*p;
		else if (i % 4 == 3) taylor_series += -cos(a)*p;
		else taylor_series += sin(a)*p;
	}
	cout << fixed;
	cout.precision(6);
	cout << taylor_series << " ";
	cout << fabs((taylor_series - sin(a))/sin(a));
}
