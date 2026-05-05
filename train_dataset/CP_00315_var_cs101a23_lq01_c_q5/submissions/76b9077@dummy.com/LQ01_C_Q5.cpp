#include<simplecpp>
main_program{
	double y;
	long double x=1;
	cin>>y;
	repeat(5000){
		x=x-(sin(x)-y)/cos(x);
	}
	x=x+0.0002;
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}


