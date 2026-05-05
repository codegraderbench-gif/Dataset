#include<simplecpp>
main_program
{
	float a,b;
	b=1;
	cin>>a;
	while (abs(b*b - a)>0.0001)
	{
		b=0.5*(b+(a/b));
	}
	cout<<fixed;
	cout.precision(3);
	cout<<b;
}
	
