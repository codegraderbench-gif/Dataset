#include<simplecpp>
main_program{
	float n;
	cin >> n;
	float x = 0;
	x = n;
	repeat(100){
		x = (x + (n/x))/2;
	}
	cout << fixed;
	cout.precision(3);
	cout << x;
}
