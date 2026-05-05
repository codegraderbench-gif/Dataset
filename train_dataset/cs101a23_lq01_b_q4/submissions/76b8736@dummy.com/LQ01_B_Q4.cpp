#include <simplecpp>

main_program{
	float input_number;
	cin >> input_number;
	float x=input_number/2;			//initial estimate
	while(abs(x*x-input_number)>1.0e-5){
		x=(x+input_number/x)/2;		//using The Babylonian Algorithm
	}
	cout << fixed;
	cout.precision(3);
	cout << x <<endl;
}

