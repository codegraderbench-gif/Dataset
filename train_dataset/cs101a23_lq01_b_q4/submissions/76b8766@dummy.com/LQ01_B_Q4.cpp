#include <simplecpp>
main_program{
	float x;
	cin >> x;
	float x0 = x;
	float value;
	repeat(2000){
		value = (x0 + x/x0)/2;
		x0 = value;
	}
	cout << fixed;
	cout.precision(3);
	cout << value << endl;
}
