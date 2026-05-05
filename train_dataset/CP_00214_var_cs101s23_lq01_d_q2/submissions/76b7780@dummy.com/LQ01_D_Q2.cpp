#include<simplecpp>
main_program{
	double a,b;
	cin>>a>>b;
	double k=(pow(a,5)-3*pow(a,4)*b+4*pow(a,2)*pow(b,3)-5*pow(b,4)*a+pow(b,5))/(a-b);
	cout<<k;
}
