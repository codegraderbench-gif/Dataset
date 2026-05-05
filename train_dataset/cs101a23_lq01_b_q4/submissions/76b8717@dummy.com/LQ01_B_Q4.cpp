#include<simplecpp>
main_program {
	float input_number;
	cin >>input_number;

	float xi = 1;

	repeat (10) {
		xi = (xi +( input_number/xi))/(2);
	}

	cout <<fixed;
	cout.precision(3);

	cout <<xi;
}
