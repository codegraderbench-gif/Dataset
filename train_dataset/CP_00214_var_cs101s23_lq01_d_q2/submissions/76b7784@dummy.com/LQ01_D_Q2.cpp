#include<simplecpp>
main_program
{
	float a,b;
	cin>>a>>b;//accepting two numbers a and b

	float num=((a*a*a*a*a)-(3*a*a*a*a*b)+(4*a*a*b*b*b)-(5*a*b*b*b*b)+(b*b*b*b*b));//computing the numerator, can also use pow(x,y) function
	float den=a-b;//computing the denominator

	float res=num/den;//finding the final result

	cout<<res;//printing out the result
}
