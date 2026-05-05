#include<simplecpp>
main_program
{
	int n;
	cin>>n;
	if(n>=-1000&&n<=1000)
	{
	if(n<0&&(n*-1)%2==0)
	{
		cout<<(n/2);
	}
	if(n<0&&(n*-1)%2==1)
	{
		cout<<(n*n);
	}
	if(n>0&&n%2==0)
	{float p=(n*1.0)/3;
		cout<<p;
	}
	if(n>0&&n%2==1)
	{
		cout<<(n*n*n);
	}
	if(n==0)
	{
		cout<<0<<0;
	}
}}
