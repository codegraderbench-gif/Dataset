#include<simplecpp>
main_program
{
	float x;
	cin>>x;
	float k=x;
	for(int i=1;i<100;i++)
	{
		k=(k+(x/k))/2.0;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<k;
}
