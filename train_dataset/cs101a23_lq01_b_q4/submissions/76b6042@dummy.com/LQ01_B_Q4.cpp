#include<simplecpp>
main_program{
	float input_number ;
	cin >> input_number ;
	float x = 3 ;
	repeat(15){
		x = (x + input_number/x)*(0.5) ;
	}
	cout << fixed ;
	cout.precision(3) ;
	cout << x << endl ;
}
