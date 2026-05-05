#include<simplecpp>
main_program{
	float a,b;
	cin>>a>>b;
	float  c,d,e,f,g,h;
	c=pow(a,5);
	d=3*pow(a,4)*b;
	e=4*pow(a,2)*pow(b,3);
	f=5*a*pow(b,4);
	g=pow(b,5);
	h=(a-b);
	float o;
	o=(c-d+e-f+g)/h;
	cout<<o;
}
