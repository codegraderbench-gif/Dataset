#include <simplecpp>
main_program{
	float input, x;
	cin>>input;
	x=input;
	while((x*x-input)>0.00001){
		x=(x+input/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
