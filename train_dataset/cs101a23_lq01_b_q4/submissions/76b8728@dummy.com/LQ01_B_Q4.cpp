#include<simplecpp>
main_program{
	double x=1;
	double n;
	cin >>n;
	repeat(100){
		x=(x+(n/x))/2;
	}
	cout <<fixed;
	cout.precision(3);
	cout <<x;
}
