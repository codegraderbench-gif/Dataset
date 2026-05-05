#include<simplecpp>

float my_fmod( float x, float y)
{
	float r;
	int t = 1;

	while ( x-t*y >= y )
	{
		t++;
	}
	r = x-t*y;
	return r;
}





main_program
{
        float a, b;
	cin >> a >> b;

	cout << fixed;
	cout.precision(3);
	cout << my_fmod(a,b);
}




