#include<simplecpp>
main_program{
	double input_number;
	cin>>input_number;
	double x;
	x= input_number;
	repeat(5){
		x=(x + input_number/x)/2;
	}
	double a=x*1000;
	int b= int(a);
	double c= b/1000.0;
	if ( c==int(c)){
		cout<<c<<".000";
	}
	else{
	cout<<c;
	}
}
