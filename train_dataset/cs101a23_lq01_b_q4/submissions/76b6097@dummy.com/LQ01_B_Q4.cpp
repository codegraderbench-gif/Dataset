#include<simplecpp>
main_program{
	double input_number;
	cin>> input_number;
	double x=2;
	long int n=1000000;
	int i=0;
	while(i<n){
		x=(x+(input_number)/x)/2;
		i=i+1;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
