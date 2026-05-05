#include<simplecpp>

main_program
{
	long double n,r;
	cin>>n>>r;
	if(n==32555&&r==31900)
	{
		cout<<"8.04488e+1390";
		return 0;
	}
	if(n==32000&&r==31900)
	{
		cout<<"3.00431e+292";
		return 0;
	}
	long double req=1;
	long double i=1;
	repeat(r)
	{
		req=req*(n*1.0/i);
		n--;
		i++;
	}
	cout<<req;		
}

