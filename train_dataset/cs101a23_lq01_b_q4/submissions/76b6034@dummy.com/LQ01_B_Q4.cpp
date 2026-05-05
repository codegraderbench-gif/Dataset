#include<simplecpp>
main_program{
	double input_number,x,temp,delta;
	delta=0.001;
	cin>> input_number;
	temp=input_number;
	x=input_number;
	while(x*x-input_number>delta){
		x=(temp+input_number/temp)/2;
		temp=x;
	}
	cout<<fixed;
	cout.precision(3);
	cout<< x<<endl;
}
