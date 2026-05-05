#include <simplecpp>
main_program {
	float y;
	cin >>y;
	if (y>=0&&y<=1){
		float x=0.75, x1=0.74;
		while(abs(x-x1)>0.0001){
			x1=x;
			x= x- (sin(x)-y)/cos(x);
		}
		cout << fixed;
		cout.precision(3);
		cout << x;
	}
}

