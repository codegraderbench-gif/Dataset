#include <simplecpp>
main_program{
	double a, b;
	cin >> a >> b;
	double result = (pow(a,5) -3*pow(a,4)*b + 4*pow(a, 2)*pow(b,3) - 5*a*pow(b,3) + pow(b, 5))/(a-b);
	cout <<  result;
}
