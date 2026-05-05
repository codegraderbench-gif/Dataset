#include<iostream>
#include<cmath>
using namespace std;
void sqrt(double N,double eps,double g)
{
	double x1=g,x2=(x1+N/x1)/2;
	while(fabs(x2-x1)>eps)
	{
	x1=x2;
	x2=(x1+N/x1)/2;	
	}
	cout<<x2;
}
int main()
{
	double S,ep;
	cin>>S>>ep;
	double guess=S/2;
	sqrt(S,ep,guess);
	
}
