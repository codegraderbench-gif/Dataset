#include<simplecpp>
main_program
{
	long double x,y;
	cin>>y;
	x=1;
	while(abs(sin(x)-y)>0.000000000000001)
	{
		x=x-(sin(x)-y)/cos(x);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}

