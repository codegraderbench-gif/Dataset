#include<simplecpp>
main_program
{
	float a, b;
	cin>>a>>b;
	int c, d;
	c=a*1000;
	d=b*1000;
	for(;c>=d;c=c-d)
		;
	float e;
		e=c;
	cout<<fixed;
	cout.precision(3);
	cout<<e/1000;
}


