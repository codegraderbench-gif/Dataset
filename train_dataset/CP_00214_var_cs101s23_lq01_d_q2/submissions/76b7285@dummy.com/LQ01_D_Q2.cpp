#include <simplecpp>
main_program{
	float a, b, num;
	cin>>a>>b;
	num = (a*a*a*a*a - 3*a*a*a*a*b + 4*a*a*b*b*b - 5*a*b*b*b*b + b*b*b*b*b);
	cout<<num/(a-b);
}
