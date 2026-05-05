#include<simplecpp>
main_program
{
	double y;
	cin>>y;
	double x=0;
	double n=1;
	for (int i=0;i<=100000000;i++)
	{
		
		x=x+(pow(y,2*i+1)*n)/(2*i+1);
		n=n*(float((2*i+1))/((i+1)*2));
		
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}

