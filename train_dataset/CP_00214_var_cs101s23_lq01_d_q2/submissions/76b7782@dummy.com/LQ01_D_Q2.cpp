#include<simplecpp>
main_program {
	float a,b;
	cin>>a>>b;
	float d=(pow(a,5)-3*pow(a,4)*b+4*a*a*b*b*b-5*a*pow(b,4)+pow(b,5))/(a-b);
	cout<<d;
}
	
