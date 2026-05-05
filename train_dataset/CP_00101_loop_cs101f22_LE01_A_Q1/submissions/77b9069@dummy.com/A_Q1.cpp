#include<iostream>
#include<math.h>
using namespace std;

int main()
{
	long double a;
	long double x;
	long int n;
	cin>>a>>x>>n;

	long double T=0;
	long double T1=0;
	long double T2=0;

	double r1=1;
	for(int i=2;i<=n;i+2)
	{
		r1=(r1*(x-a)*(x-a)*(-1))/((i)*(i-1));

		T1=T1+r1;

	}
	T1=T1*(sin(a));

	double r2=(x-a);
	for(int i=3;i<=n;i+2)
	{
		r2=(r2*(x-a)*(x-a)*(-1))/((i)*(i-1));

		T2=T2+r2;

	}
	T2=T2*(cos(a));

	T=T1+T2;

	long double error;

	error=abs((T-sin(a))/(sin(a)));

	cout<<T<<" ";
	cout<<fixed;
	cout.precision(6);
	cout<<error;

	return 0;
}