#include<simplecpp>
main_program{
	float input_number;
	cin>>input_number;
	float x=input_number;
	for(int i=1;i<=1000;i++){
		x=(x+input_number)/(2*x);
	}
	cout<<fixed;cout.precision(3);cout<<x;
}

		

