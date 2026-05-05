#include<simplecpp>
	float my_fmod(float x, float y)
	{
		while(x>y)
		{
			x-=y;
		}
		cout<<fixed;
		cout.precision(3);
		return x;
	}
	main_program
	{
		float a,b;
		cin>>a>>b;
		cout<<my_fmod(a,b);
	}
