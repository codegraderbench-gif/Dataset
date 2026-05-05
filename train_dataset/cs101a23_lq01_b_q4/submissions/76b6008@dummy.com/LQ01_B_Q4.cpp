#include<simplecpp>
main_program{
	float input; 
	cin >> input;//taking our input number
	float x=input;//initially taking x equal input number
	repeat(100){
		x=(x+input/x)/2; // applying the Baylonian Algorithm
	}
	cout<<fixed;
	cout.precision(3);
	cout << x;
}
