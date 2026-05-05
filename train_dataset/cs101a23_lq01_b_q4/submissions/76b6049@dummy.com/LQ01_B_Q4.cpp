#include <simplecpp>

main_program {
	float y, x = 1;
	cin >> y;
	repeat(10) {
		x = (x+y/x)/2.0;
	}
	cout << fixed;
	cout.precision(3);
	cout << x;
}

