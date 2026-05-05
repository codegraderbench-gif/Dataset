#include<simplecpp>

main_program{
	float n;
	float x;
	cin >> n;
	x = n;
	repeat(200) {
		x = (x + n/x)/2;
	}
	cout << fixed; cout.precision(3); cout << x;
}
