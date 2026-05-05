#include<simplecpp>
main_program{
	float a,b;
	cin>>a>>b;
	if(a<=10 && a>=-10 && b>=-10 && b<=10 && a!=b ){
		cout<<(pow(a,5)-3*b*pow(a,4)+4*a*a*b*b*b-5*a*pow(b,4)+pow(b,5))/(a-b)<<endl;
	}
}
