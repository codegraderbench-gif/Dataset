#include<simplecpp>
main_program{
	float y,x=0;
	cin>>y;
	repeat(100){
		x = x+(y-sin(x))/(cos(x));
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
