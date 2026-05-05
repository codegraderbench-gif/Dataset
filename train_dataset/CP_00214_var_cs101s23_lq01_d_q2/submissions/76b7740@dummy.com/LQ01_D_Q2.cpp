#include<simplecpp>
main_program{
	float a,b ;
	cin>>a>>b;
	float output=(a*a*a*a*a*1.0-3.0*b*a*a*a*a+4.0*b*b*b*a*a-5.0*a*b*b*b*b+1.0*b*b*b*b*b)*1.0/(1.0*(a-b)) ;
	cout<<output ;
}
