#include<iostream>
#include<cmath>
using namespace std;
double sqrt(double s,double e)
{
	double x0=95,n,m;
	n=(x0+s/x0)/2;m=(n+s/n)/2;
	while(n-m>e)
	{
	n=m;m=(n+s/n)/2;	
	}
	return m;
}
int main()
{
	double a,s,e;
	cin>>s>>e;
	a=sqrt(s,e);
	cout<<fixed;
	cout.precision(5);
	cout<<a;
}
