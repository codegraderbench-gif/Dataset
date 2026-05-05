#include<simplecpp>


main_program
{
	long double mult=1 ,fac=1,r ,n,ncr;
	cin>>n>>r;
	long double a=n,diff=(n-r);
	repeat(n-r)
	{
		mult=mult*a;
		a--;
	}

	repeat(n-r)
	{
		fac=fac*diff;
		diff--;
	}

	ncr= mult/fac;
	cout<<ncr;
}




