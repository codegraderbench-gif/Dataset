#include <simplecpp>
main_program{
	float input_number;
	cin>>input_number;
	float x;//input estimated square root
	cin>>x;
	
	repeat(1000){
			x=(x+input_number/x)/2.0;}
	cout<<fixed;
	cout.precision(3);
	cout<<x;}
