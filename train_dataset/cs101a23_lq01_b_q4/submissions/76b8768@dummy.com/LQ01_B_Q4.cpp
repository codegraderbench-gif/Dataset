#include<simplecpp>
main_program{
	float x, input_number;
	cin>>input_number;
	float epsilon=0.001;
	x=input_number;
	while((x*x-input_number>epsilon)){
		x=(x+input_number/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
