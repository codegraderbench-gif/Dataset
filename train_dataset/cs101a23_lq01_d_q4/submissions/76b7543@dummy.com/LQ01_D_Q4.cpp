#include<simplecpp>
float my_fmod(float x, float y)
	{int t; float m;
	for(t=0; y<=x-t*y; t++){};
	m=x-t*y;
	return m;
	}
main_program{
	float a,b,c;
	cin>>a>>b;
	c=my_fmod(a,b);
	cout<<fixed;
	cout.precision(3);
	cout<<c;
	}
	
	
