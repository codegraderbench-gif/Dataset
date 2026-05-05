#include <simplecpp>
main_program{
	double n;
	double estimate=1;
	cin>> n;
	repeat (100){
		estimate = (estimate + n/estimate)/2;
	}
	cout << fixed;
	cout.precision(3);
	cout << estimate;	
}
