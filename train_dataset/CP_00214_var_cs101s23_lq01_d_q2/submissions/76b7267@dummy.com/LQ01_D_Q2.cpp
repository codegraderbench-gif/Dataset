#include<simplecpp>
main_program{
	float a,b,res;
	cin>>a>>b;
	if(a<=10 && b<=10 && a>=-10 && b>=-10 && a!=b){
		res=(a*a*a*a*a-3*a*a*a*a*b+4*a*a*b*b*b-5*a*b*b*b*b+b*b*b*b*b)/(a-b);
		cout<<res;
		}


}
