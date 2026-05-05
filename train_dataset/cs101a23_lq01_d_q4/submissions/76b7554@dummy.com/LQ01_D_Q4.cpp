#include<simplecpp>
double my_fmod(double x,double y)
{
	double d=x;
	int i=0;
	while(d>=y)
	{
		d=x-i*y;
		i++;
	}
	return d;
}
int main()
{
	double x1,x2;
	cin>>x1>>x2;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x1,x2);
	return 0;
}
