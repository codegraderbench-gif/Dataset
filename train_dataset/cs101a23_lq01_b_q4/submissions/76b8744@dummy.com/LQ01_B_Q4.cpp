#include<simplecpp>
main_program
{
	double N,x;
	cin>>N;
	x=N;
	for(int i=0;i<100;i++)
	{
		x=(x+N/x)/2;
	}
	cout.precision(4);
	cout<<x;
}
