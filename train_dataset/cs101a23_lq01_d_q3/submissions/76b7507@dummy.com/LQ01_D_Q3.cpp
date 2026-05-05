#include <simplecpp>
main_program {
	float i, xa, ya, xb, yb, x, y;
	char operation;
	cin >> xa >> ya >> xb >> yb >> operation;
	i=1*operation;
	if (i=65) {
		x=xa+ya;
		y=ya+yb;
	}
	if (i=83) {
		x=xa-xb;
		y=ya-yb;
	}
	if (i=77) {
		x=xa*xb;
		y=ya*yb;
	}
	if (i=68) {
		x=xa/xb;
		y=ya/yb;
	}
	cout << fixed;
	cout.precision(3);
	cout << x << " " << y << endl;
}
