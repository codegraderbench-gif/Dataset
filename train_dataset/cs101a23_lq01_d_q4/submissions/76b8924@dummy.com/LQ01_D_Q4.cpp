#include<simplecpp>
float my_fmod(float x,float y)
{
	int c;
	c=x/y;
	return x-c*y;}
main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);}
