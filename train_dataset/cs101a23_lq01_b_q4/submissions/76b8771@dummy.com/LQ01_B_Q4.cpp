#include<simplecpp>

main_program {
	float x, y;
	cin >> x;
	y = (x + 1)/2;

	for (int i = 0; i < 5; i++) {
		y = (y + (x/y))/2;
	}
	cout << fixed;
	cout.precision(3);
	cout << y << endl;
}
