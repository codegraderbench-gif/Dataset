#include <simplecpp>
main_program{
	float y;
	cin>>y;
	float x=1;
	repeat(1000){
	x=(x*cos(x)-sin(x)+y)/cos(x);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
