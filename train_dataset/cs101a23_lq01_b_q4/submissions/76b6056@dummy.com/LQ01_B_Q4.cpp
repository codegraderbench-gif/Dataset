#include<simplecpp>
main_program
{
	float input_number;
	cin >> input_number;
	float x=1;
	repeat(100)
	{
		x=(x+input_number/x)/2.0;
	}
	cout << fixed;
	cout.precision(3);
	cout << x;
}


