#include<simplecpp>
main_program{
	float a,b;
	cin>>a>>b;
	float num1=(a*a*a*a*a)-(3*a*a*a*a*b)+(4*a*a*b*b*b)-(5*a*b*b*b*b)+(b*b*b*b*b);
	float num2=(a-b);
	float value=num1/num2;
	cout<<value;
}
