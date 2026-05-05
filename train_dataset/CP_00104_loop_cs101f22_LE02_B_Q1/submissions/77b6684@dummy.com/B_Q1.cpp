#include<iostream>
#include<cmath>
using namespace std;

double rt(double S,double epsilon)
{
	
	double x=S;
	while ((fabs(x-(x+(S/x))/2))>epsilon)
	{
		x=((x+(S/x))/2);
	}
	return x;

}

int main()
{
	double S,epsilon;
	cin>>S>>epsilon;
	cout<<fixed;
	cout.precision(5);
	cout<<rt(S,epsilon);
}