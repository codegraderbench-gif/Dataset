#include<simplecpp>
main_program{
	double y;
	cin >> y;
	double w,x=0;
	w = y/100000000;
	for(double k=0;k<100000000;k++){
		x+= w/sqrt(1-((k)*(k)*w*w));
	}
	cout << fixed;
	cout.precision(3);
	cout << x;
}
