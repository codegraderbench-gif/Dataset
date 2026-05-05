#include<simplecpp>
float my_fmod(float x, float y)
{
	while(x > 0)
	{
		x = x - y;
	}
	x = x + y;
	return x;
}

main_program
{
	float x, y;
	cin >> x >> y;
	cout << fixed;
	cout.precision(3);
	cout << my_fmod(x,y);
}