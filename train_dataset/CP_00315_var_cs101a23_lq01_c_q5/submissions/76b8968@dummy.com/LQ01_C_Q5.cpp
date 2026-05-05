#include<simplecpp>
main_program{
	double x,y;cin>>y;
	repeat(700){
		x=x-(sin(x)-y)/cos(x);
	}
	cout<<fixed;cout.precision(3);cout<<x;
}
