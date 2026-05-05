#include<simplecpp>
main_program{
	float input_number,x;
	cin>>input_number;
	x=input_number;
	double epsilon=1.02E-20;
	while((x*x-input_number)>epsilon){
		x=(x+input_number/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
