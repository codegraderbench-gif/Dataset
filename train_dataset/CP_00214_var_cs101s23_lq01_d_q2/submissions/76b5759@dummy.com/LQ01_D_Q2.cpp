#include<simplecpp>
main_program
{
	float a,b;
	cin>>a>>b;
	float num = (a*a*a*a*a) - 3*(a*a*a*a)*b + 4*(a*a)*(b*b*b) - 5*a*(b*b*b*b) + (b*b*b*b*b);
	float den = (a-b);

	cout<<(num/den);
}
