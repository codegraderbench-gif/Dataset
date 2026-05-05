#include<simplecpp>
main_program{
	float input_number;cin >> input_number;

	float x,x1;
	x=input_number;
	x1 = x+1;
	while(x1-x>0.0001){
		x1=x;
		x=x/2+input_number/(2*x);
	}cout<<fixed;cout.precision(3);
	cout << x;
}
		
