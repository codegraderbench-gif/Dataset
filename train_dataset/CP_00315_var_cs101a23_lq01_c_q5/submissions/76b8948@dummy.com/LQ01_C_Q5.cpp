#include<simplecpp>
main_program{
	double x=0,y;
	cin>>y;
	repeat(100){
		x=x-((sin(x)-y)/(cos(x)));
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
