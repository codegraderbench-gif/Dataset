#include<simplecpp>
main_program
{
	long double n,r;
	cin>>n>>r;
	long double b=n;
	long double d=n-r;
	long double a=1;
	long double c=1;
	for(int i=1; i<=n-r; i++)
	{
		a=a*b;
		--b;
		c=c*d;
		--d;
	}
	long double ans=(a/c);
	cout<<ans;
}
