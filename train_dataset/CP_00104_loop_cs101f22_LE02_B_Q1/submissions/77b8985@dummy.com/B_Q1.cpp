#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float x0=1,x1,s,epsilon;
	cin>>s>>epsilon;
	if(s>0 && epsilon<=0.01)
	{
		for(;;)
		{
			x1=(x0+s/x0)/2;
			if(fabs(x1*x1-s)<epsilon) break;
			x0=x1;
		}
		cout<<fixed;
		cout.precision(5);
		cout<<x1;
	}
}