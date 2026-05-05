#include<simplecpp>
main_program{
	float input; cin>> input;
	float x=1;

	while(abs(x*x-input)>0.001){
		x= (x+input/x)*(0.5);
	}
	
	cout<<fixed;
	cout.precision(3);
	cout<< x;
}

