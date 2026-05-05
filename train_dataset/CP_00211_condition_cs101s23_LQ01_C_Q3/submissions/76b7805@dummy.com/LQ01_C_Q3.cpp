#include <simplecpp>

main_program
{
	int n;
	cin>>n;
	if( n==0)
	{
		cout<<"00";
	}
	else if(n>0)
	{
		if(n%2==0)
		{
			double by_3 = 1.0*n/3;
			cout<<by_3;
		}
		else
		{
			cout<<n*n*n;
		}
	}
	else
	{
		if(n%2==0)
		{
			cout<<n/2;
		}
		else
		{
			cout<<n*n;
		}

	}
}
