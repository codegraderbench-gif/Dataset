#include <simplecpp>
main_program
{
	float a, b, ans;
	cin>>a;
	cin>>b;
	ans = ( a*a*a*a*a + b*b*b*b*b - 3*a*a*a*a*b + 4*a*a*b*b*b - 5*a*b*b*b*b ) / (a-b);
	cout<<ans;
}
