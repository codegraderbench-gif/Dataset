#include<simplecpp>
float my_fmod(float x, float y)
{
	int i=1;
	float x1;
	x1=x;
	while(i*y<x)
	{
        x1=x1-y;
	i++;
	}
	return x1;
}
main_program
{
	float x,y,a;
        cin>>x>>y;
        a=my_fmod(x,y);
        cout.precision(3);
        cout<<fixed;
        cout<<a;
}

