
#include<simplecpp>
main_program
{
	int n;
	cin>>n;
	int r=n%2;
	if(n<0 && r==0)
	{
		cout<<n/2;
	}
	if(n<0 && r!=0)
	{
		cout<<n*n;
	}
	if(n>0 && r==0)
	{
		float m=n/3.0;
		cout<<m;
	}
	if(n>0 && r!=0)
	{
		cout<<n*n*n;
	}
	if(n==0)
	{
		cout<<"00";
	}
}
