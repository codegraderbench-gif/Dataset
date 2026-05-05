#include<simplecpp>
main_program{
	float input_number;
	cin>> input_number;
	float x=input_number;
	int n=100;
	while(n>0){
		x=(x+input_number/x)/2;
		n--;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
	

