#include<simplecpp>

	float my_fmod(float x, float y)
	{
		float ans;

		for(int i = 0; (x-i*y)>0; i++)
		{
			ans = x-i*y;

		}
		return ans;
	}
	
	main_program
	{
		float x,y;
		cin>>x>>y;

	        float value = my_fmod(x,y);
	        cout<<value; cout.precision(3);
		cout<<endl;
	}


