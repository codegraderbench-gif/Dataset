#include <simplecpp>
#include<cmath>
float sqr(float s,float e)
{
float x=5;
float y=0;
while(fabs(x-y)>e)
	{
	y=x;
	x=(x+(s/x))/2;
	}
	return x;
}
main_program
{
float n,b;
cin>>n>>b;
cout<<fixed;
cout.precision(5);
cout<<sqr(n,b);
}
