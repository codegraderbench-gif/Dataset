#include<simplecpp>
main_program {
	float input_number;
	cin>>input_number;
	float x=input_number;
	repeat(20)  //even 10 is giving all correct test cases
	{
		x=(x+input_number/x)/2.0;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}

