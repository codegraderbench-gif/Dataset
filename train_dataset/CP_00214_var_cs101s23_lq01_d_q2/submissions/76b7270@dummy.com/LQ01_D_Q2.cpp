#include<simplecpp>
main_program{
	float a,b,x,y;
	cin>>a>>b;
        x=a*a*a*a*a-3*a*a*a*a*b+4*a*a*b*b*b-5*a*b*b*b*b+b*b*b*b*b;
	y=a-b;
	cout<<x/y;
}
