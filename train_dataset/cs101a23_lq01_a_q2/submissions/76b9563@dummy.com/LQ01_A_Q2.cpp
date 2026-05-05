#include <simplecpp>

float int_binary_part( int int_input) 
{
	int int_result=0;
	int i = 0;
	while(int_input>0) {
		int remainder = int_input%10;
		int_result = int_result + remainder*pow(2,i);
		i++;
		int_input/=10;
	}
	return int_result;
}

float fraction_binary_part(int frac_input) {
	int no_of_terms;
	cin >>no_of_terms;
	float frac_result = 0.0;
	int i= no_of_terms;
	while(i>=1) {
		int remainder = frac_input%10;
		frac_result+= remainder*pow(2,-i);
		i--;
		frac_input/=10;
	}
	return frac_result;
}




main_program
{
	int int_input , frac_input;
	cin >> int_input >> frac_input;
	cout << int_binary_part(int_input)+fraction_binary_part(frac_input);

}

