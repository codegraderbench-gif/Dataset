#include <simplecpp>

//using newton-raphson method

main_program
{
	double y;
	cin>>y;
	double x = 1;					//initial guess
	while(abs(sin(x) - y) > 0.000000001)
	{
		x -= (sin(x) - y)/(cos(x));		// newton_raphson method  x(i+1) = x(i) - f(x)/f'(x)
							// here, f(x) = sin(x) - y
	}

	cout<<fixed;
	cout.precision(3);
	cout<<x;

}
