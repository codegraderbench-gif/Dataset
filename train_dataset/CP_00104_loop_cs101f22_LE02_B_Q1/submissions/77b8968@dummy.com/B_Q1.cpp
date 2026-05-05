#include<iostream>
#include<cmath>
using namespace std;
void root(float s,float e,float x0,float x1)
{
if(fabs(x0-x1)>=e)
{
	float x1=x0;
	x0=(x0+(s/x0))/2.0;
	root(s,e,x0,x1);
}
else
{
	cout.fixed;
	cout.precision(5);
	cout<<x0;
}
}
int main()
{
float s,e;
cin>>s>>e;
float x0 = 1.0,x1=0;
root(s,e,x0,x1);
}
