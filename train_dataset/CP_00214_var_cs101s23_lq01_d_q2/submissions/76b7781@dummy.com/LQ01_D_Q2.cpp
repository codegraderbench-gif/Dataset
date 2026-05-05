#include <simplecpp>
main_program{
	float a,b,num,deno;
	cin>>a>>b;
	num=(pow(a,5)-3*pow(a,4)*b+4*a*a*b*b*b-5*a*pow(b,4)+pow(b,5));
	deno=a-b;
	cout<<num/deno;
}
