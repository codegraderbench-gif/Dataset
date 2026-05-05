#include<simplecpp>
main_program {
	float c ,x, t;

	
	cin >> c ;
	x = c ;
	repeat (1000) {
		t =( ( x + c/x)/2);
		x = t ;
	}
	cout << fixed ;
	cout.precision(3);
	cout << x ;
}
