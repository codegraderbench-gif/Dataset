#include<simplecpp>

float my_fmod(float x, float y)
{
	float x1=x;
	int t=0;
	while(true)
	{
		if(x1<y)
			break;
		else
		{
			x1=x1-y;
			t++;
		}
	}

	float fmod=x-t*y;
	return fmod;
}

main_program
{
	float x,y;
	cin>>x>>y;
	float fmod=my_fmod(x,y);
	cout<<fixed;
	cout.precision(3);
	cout<<fmod;
}



