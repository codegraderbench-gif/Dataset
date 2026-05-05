#include<simplecpp>
main_program{
	float x,c,input_number;
	cin>>input_number;
	x=input_number;
	
	repeat(1000000){
		c=(x+input_number/x)/2;
		x=c;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<c<<endl;
}
