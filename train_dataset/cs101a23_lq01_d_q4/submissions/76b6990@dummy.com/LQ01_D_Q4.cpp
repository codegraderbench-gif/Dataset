#include <simplecpp>
float my_fmod(float x,float y)
{
	int t=x/y;
	for(int i=1;i<=t;i++)
	{
		x-=y;
	}
	return x;
}
main_program
{
	float a,b;
	cin>>a>>b;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(a,b);
}
