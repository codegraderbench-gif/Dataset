#include <simplecpp>

main_program{
	
	float a, b, d, e, result;
	cin>>a>>b;

	d=a*a*a*a*a - 3*a*a*a*a*b + 4*a*a*b*b*b - 5*a*b*b*b*b + b*b*b*b*b;
	e=a-b;

	result=d/e;

	cout<<result;
}
