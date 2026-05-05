#include <simplecpp>

main_program{
	double y;
	cin >> y;
	double xn = PI / 4, xn1 = 0;
	//initializing values xn = pi/4 as it is in the middle of the function and can cover the range of 0 to pi/2 during the iterations
	while(abs(xn - xn1) >= 0.0001){
	//usage of more precise boundary condition so that rounding errors do not take place near 0 and pi/2 as derivative there is zero
		xn1 = xn;
		xn = xn - tan(xn) + (y / cos(xn));
		//Newton-Rhapson method
	}
	cout << fixed;
	cout.precision(3);
	cout << (xn) << endl;
}
