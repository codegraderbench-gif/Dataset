#include<simplecpp>
main_program
{
	float a,b;
	cin>>a>>b;
	float sum ;
	sum = pow(a,5)-3*pow(a,4)*b+4*a*a*pow(b,3)-5*a*b*b*b*b+pow(b,5);
	float dif = a-b;
	float res = sum/dif;
	cout<<res;
    

}
