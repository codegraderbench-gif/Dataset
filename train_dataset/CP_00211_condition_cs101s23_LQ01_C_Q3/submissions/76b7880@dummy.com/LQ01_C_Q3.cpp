#include<simplecpp>
main_program
{
	long int n;
	cin>>n;
	if(n>=-1000&&n<=1000)
	{

	if(n<0&&n%2==0)
	{
	n=n/2;
	cout<<n;
	}
	if(n<0&&n%2!=0)
	{
		long long int i;
	i=n*n;
	cout<<i;
	}
	if(n>0&&n%2==0)
	{
		float j;
	j=n/3.0;
	cout<<j;
	}
	if(n>0&&n%2!=0)
	{
	n=n*n*n;
	cout<<n;
	}
	if(n==0)
		cout<<"00";
	}


}
