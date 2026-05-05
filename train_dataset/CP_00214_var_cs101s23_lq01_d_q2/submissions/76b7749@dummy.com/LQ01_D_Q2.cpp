#include<simplecpp>
main_program{
	float a,b,i;
	-10<=a<=10;
	-10<=b<=10;
	a!=b;
	(a-b)!=0;
	cin>>a>>b;
	i = (pow(a,5)-3*pow(a,4)*b+4*pow(a,2)*pow(b,3)-5*a*pow(b,4)+pow(b,5))/(a-b);
	
	cout<<i;
}


