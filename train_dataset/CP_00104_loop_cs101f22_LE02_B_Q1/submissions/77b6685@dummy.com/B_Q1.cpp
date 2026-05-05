#include<simplecpp>
double sqr(double s, double eps){
	double x,oldx;
	oldx = s;
	x = (oldx + (s/oldx))/2;
	while((oldx - x) > eps){
		oldx = x;
		x = (oldx + (s/oldx))/2;
	}
	return x;
}
main_program{
	double u,s,eps;
	cin >> s >> eps;
	cout << fixed;
	cout.precision(5);
	cout << sqr(s,eps);
}