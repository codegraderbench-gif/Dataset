#include<simplecpp>

float my_fmod(float x,float y)
{
	float n=x;
	int i=0,h;
	while(n>0)
	{
		h=i;
		n=n-y;
		i++;
	}
	float t=h;
	float fmod=x-t*y;
	return fmod;
}


main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y)<<endl;
}
