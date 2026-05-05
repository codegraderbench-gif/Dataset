#include<simplecpp>
main_program{ float a,b,r;
	cin>>a>>b;
	if(-10<=a && b<=10)
	{ r= (pow(a,5)
		       	-3*pow(a,4)*b
		       	+4*pow(a,2)*pow(b,3)
		       	-5*a*pow(b,4)+ pow(b,5)) / (a-b);}
	cout<< r;}



