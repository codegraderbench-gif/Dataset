#include <simplecpp>
double fmod(double x,double y) {
	int i=0;
	while(i<y/x) {
		i=i+1;
	}
	return y-x*(i-1);
}
main_program {
	double x,p,y;
	cin >> y >> x;
	p=fmod(x,y);
	cout << fixed;
	cout.precision(3);
	cout << p;
}
