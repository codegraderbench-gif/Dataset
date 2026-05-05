#include<simplecpp>
main_program
{
int n;
cin>>n;
if(n==0)
{
cout<<"00";
}
if(n>0)
	{
	int j=n%2;
		if(j==1)
		cout<<n*n*n;
		else
		cout<<((n*(1.0))/3.0);
	}
if(n<0)
	{
	int j=((-1)*n)%2;
		if(j==1)
		cout<<n*n;
		else
		cout<<n/2;
	}
}
