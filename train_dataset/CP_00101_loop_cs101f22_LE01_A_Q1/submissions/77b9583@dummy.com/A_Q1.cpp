#include<iostream>
#include<cmath>
using namespace std;
double a,x;
int n;
double der(int c)
{
	double derivative;
	if(c%2==1)
	{
		derivative=pow(-1,(((c+1)/2)+1))*cos(a);
	}
	else
	{
		derivative=pow(-1,c/2)*sin(a);
	}	
	return derivative;
}
int main()
{
	cin >> a >> x >> n;
	double fx=sin(a);
	double t;
	for(int i=1;i<n;i++)
	{
		t=pow((x-a),i);
		for(int j=1;j<=i;j++)
		{
			t=t/j;
		}
		fx+=t*der(i);
	}
	double relerr=(fx-sin(a))/sin(a);
	cout << fixed;
	cout.precision(6);
	cout << fx << " " << abs(relerr);
}

