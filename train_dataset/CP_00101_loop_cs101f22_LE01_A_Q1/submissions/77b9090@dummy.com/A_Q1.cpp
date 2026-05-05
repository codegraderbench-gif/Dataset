#include <iostream>
#include <cmath>
using namespace std;

long double fact(int n) {
	long double res = 1;
	if (n <= 1) {
		return 1;
	} else {
		for (int i = 1; i <= n; i++) {
			res *= i;
		}
		return res;
	}
}

long double taylor(long double a, long double x, int n) {
	long double res = 0;
	for (int i = 0; i <= n; i++) {
		if (i % 4 == 0) {
			res += sin(a) * pow(x - a, i) / fact(i);
		} else if (i % 4 == 1) {
			res += cos(a) * pow(x - a, i) / fact(i);
		} else if (i % 4 == 2) {
			res -= sin(a) * pow(x - a, i) / fact(i);
		} else if (i % 4 == 3) {
			res -= cos(a) * pow(x - a, i) / fact(i);
		}
	} return res;
}

long double eror(long double a, long double x, int n) {
	long double t, s, ex;
	t = taylor (a, x, n);
	s = sin(a);
	ex = fabs (t - s)/fabs(s);
	return ex;
}

int main() {
	long double a, x; int n;
	cin >> a >> x >> n;
	cout << fixed;
	cout.precision(6);
	cout << taylor(a, x, n) << " " << eror(a, x, n);
}
