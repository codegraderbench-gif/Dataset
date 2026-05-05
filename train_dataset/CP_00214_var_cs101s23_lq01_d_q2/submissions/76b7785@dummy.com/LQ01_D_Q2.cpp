#include<simplecpp>

main_program
{
	float a,b;
	cin>>a>>b;
	float c=((1.0*a*a*a*a*a)-(3.0*a*a*a*a*b)+(4.0*a*a*b*b*b)-(5.0*a*b*b*b*b)+(1.0*b*b*b*b*b))/(a-b);
	cout<<c;
}
