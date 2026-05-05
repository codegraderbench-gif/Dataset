#include <simplecpp>
main_program
{
	double epsilon=2.00300E-23;
	float x;
	cin >>x;
	float r=x;
	while(r*r-x>epsilon)
	{
		r=(r+x/r)*0.5;
	}
	cout <<fixed;
	cout.precision(3);
	cout <<r;

}


