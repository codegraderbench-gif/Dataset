#include<simplecpp>
main_program {
	double x=0.5;
	double y;
	cin >> y;

	repeat(1000){
		x = (x*cos(x) - sin(x) + y)/cos(x);
	}
	cout<<fixed;
	cout.precision(3);
	cout << x;
}

