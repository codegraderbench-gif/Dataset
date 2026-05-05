#include <simplecpp>
main_program {
	double y;
	cin>>y;
	double x= PI/4;//chosing any arbitory value for initialization
	while (abs(sin(x)-y)>1.0E-20) {
		x = x - ((sin(x)-y)/cos(x));
	}
	if ( x>PI/2) {
		while(x>PI/2) {
			x = x - 2*PI;
		}
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}


