#include<simplecpp>
main_program{
	float  x,input_number;
	cin>>input_number;
	x=input_number;
	repeat(1000000000){
		
		x = (x+input_number)/(2*x);
		
	}
	cout.precision(3);	
	cout<<x<<endl;
	
}
