#include <simplecpp>

bool sign_check(double a){
	if ((pow(a, 3) - 6 * pow(a, 2) + 11 * a - 6) >= 0) return true;
	else return false;
}

main_program{
	double x1, x2, xM;
	cin >> x1 >> x2;
	if (x1 <= 2 && x2 >= 2){
		repeat(500){
			xM = (x1 + x2)/2;
			if (sign_check(xM)) x1 = xM;
			else x2 = xM;
		}
	}
	else{
		repeat(500){
			xM = (x1 + x2)/2;
			if (sign_check(xM)) x2 = xM;
			else x1 = xM;
		}
	}
	cout << fixed;
	cout.precision(3);
	cout << xM;
}
