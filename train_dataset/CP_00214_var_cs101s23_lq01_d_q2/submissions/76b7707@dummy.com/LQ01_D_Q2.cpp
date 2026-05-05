#include<simplecpp>
main_program
{
	float a,b;
	cin>>a>>b;
	if ((a!=b)&&((a-b)!=0)&&(-10<=a)&&(a<=10)&&(-10<=b)&&(b<=10))
	{
		cout<<((a*a*a*a*a-3*a*a*a*a*b+4*a*a*b*b*b-5*a*b*b*b*b+b*b*b*b*b)/(a-b));
	}
	else {cout<<"INVALID";}
}


