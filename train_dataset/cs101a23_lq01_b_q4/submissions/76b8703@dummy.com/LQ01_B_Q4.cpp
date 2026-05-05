#include<simplecpp>
main_program
{
	float x,n;
	cin>>x;
	n=x;
	for(int i=1;i<=100;i++)
	{
		x=(x+(n/x))/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
