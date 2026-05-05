#include <simplecpp>

main_program{
	float inputn; cin >> inputn;
	float x = inputn;
	for (int i = 1; i <= 100; i++){
		x = (x + inputn/x) / 2;
	}
	cout << fixed; cout.precision(3); cout << x << endl;
}
