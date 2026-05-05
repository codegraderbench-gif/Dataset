#include<simplecpp>

main_program{
	double x;
	cin >> x;

        double y=0;
	while(sin(y)<x && y<=PI/2){
		y+=0.0001;
	}
	cout << fixed;
	cout.precision(3);
	cout << y;
}

