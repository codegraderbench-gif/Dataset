#include <simplecpp>
main_program{
	float num;
	cin >> num;
	float x = 1.0;
	repeat(1000 )         // Repeats it sufficient times for accuracy
	{
		x = ( x + (num/x))/2.0;
	}

	cout << fixed;
	cout.precision(3);

	cout << x;
}

