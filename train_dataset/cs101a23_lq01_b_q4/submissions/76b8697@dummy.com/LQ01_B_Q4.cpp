#include<simplecpp>
main_program 
{
	float x;
	cin>>x;
	float n=x;

	repeat(100)
	{
		x=(x+(n/x))/2;
				}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
