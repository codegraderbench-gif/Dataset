#include<simplecpp>

main_program
{
	// We use the Bisection method to solve the function
	// f(x) = sin(x) - y
	// We wish to find the root of this function to three decimal spaces
	// Since y is between 0 and 1
	// f(0) <= 0 and f(PI/2) >= 0.
	// Also only one root of the function will exist between 0 and Pi/2
	// So we let  x_l = 0, x_r = Pi/2 Initially
	
	// Taking input
	double y;
	cin >> y;
	double x_l, x_r, x_m;

	// Initializing x_l and x_r
	x_l = 0;
	x_r = M_PI / 2;

	// After n iterations x_r - x_l = PI/(2 ^ (n + 1))
	// And the root always lies between x_r and x_l
	// After 15 iterations x_r - x_l < 10^(-4)
	// So x_l will be withinn 10^(-4) of the root
	// Hence x_l will approximate to root upto three decimal points properly
	for (int i = 0; i < 15; i++)
	{
		x_m = (x_l + x_r) / 2;
		if (sin(x_m) - y > 0)
		{
			x_r = x_m;
		}
		else
		{
			x_l = x_m;
		}
	}

	// Printing the calculated root
	cout << fixed;
	cout.precision(3);
	cout << x_l << endl;
}
