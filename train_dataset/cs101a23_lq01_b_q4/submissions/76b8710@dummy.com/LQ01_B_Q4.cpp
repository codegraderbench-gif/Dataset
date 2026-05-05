#include<simplecpp>
main_program{
	float input_number=0; cin>>input_number;
	float x = input_number;
	repeat(1000){
		x = (x + input_number / x) / 2;
	}

	cout << fixed; // uses fixed floating point representation
	cout.precision(3); // print two digits after the decimal point
	cout<<x<<endl;
}
