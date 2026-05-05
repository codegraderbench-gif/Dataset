#include<simplecpp>
main_program{
	double y,x=1;
	cin>>y;
	while(abs(sin(x)-y)!=0){
		x=x-tan(x)+y/cos(x);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;}

