#include<simplecpp>
float my_fmod (float a, float b)
{
	int t=0;
	t = a/b;

	float fmod = 0;

	fmod = a - t*b;
	return(fmod);
}

main_program
{
	float x,y,out;
	cin >> x >> y;
	out = my_fmod(x,y);

	cout << fixed;
	cout.precision(3);
	cout << out;
}
