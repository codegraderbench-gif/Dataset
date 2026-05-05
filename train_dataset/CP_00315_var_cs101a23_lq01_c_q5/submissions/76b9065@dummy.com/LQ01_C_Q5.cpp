#include <simplecpp>

//creating function fx:= y = sinx - n, where n is whose 1/root we need
double f(double x, double n){
	double y = sin(x) - n;
	return y;
}

main_program{
	double y; cin >> y;
	double epsilon = pow(10,-15);// permissible error
	double pi = 3.1415926,a = 0,b = pi/2, m = 0;
	//we are using bisection algorithm here, So:
	//a,b are end points of domain
	//m acts as the middle point

	while(epsilon < abs(f(a,y))){
		m = (a+b)/2;
		if(f(m,y) > 0){
			b = m;// b,m have same sign
			      // and m is closer to ans than b
		}
		else{
			a = m;// similarly for a
		}
	}
	double ans = (a+b)/2;

	// for 3 digit precision
	// Approximation
	int temp = ans*pow(10,3);
	if(ans*pow(10,3) >= temp + 0.5){
		temp = temp + 1;
	}
	ans = temp/pow(10,3);
	
	//precision
	cout << fixed;
	cout.precision(3);
	cout << ans << endl;
}
