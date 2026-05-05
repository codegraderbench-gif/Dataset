#include<simplecpp>
main_program  {
	float input_number,x;
	cin>>input_number;
	x=input;
	while(abs(x*x-input_number)>=0.001) {
	   x=((x+input_number)/x)/2.0;
	        }
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
	      }
