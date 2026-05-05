#include<simplecpp>
main_program{
	float x,in;
	cin >> in;
	x=in;
	repeat(10){
		x=(x+(in/x))/2;
	}
	cout <<fixed;
	cout.precision(3);
	cout << x;
}
