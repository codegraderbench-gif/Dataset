#include<simplecpp>
main_program
{
	float input_number;
	cin >> input_number;

	float x = input_number;

	repeat(10000){
		x = (x + input_number/x)/2;
	}
	cout <<fixed; cout.precision(3); cout << x;
}
