#include<simplecpp>

main_program{
	double y,x=1;
	cin>>y;
	repeat(100){
		x = x - (sin(x)-y)/cos(x);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
