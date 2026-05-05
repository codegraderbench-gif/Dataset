#include <simplecpp>

main_program{
	double x1, x2;
	cin >> x1 >> x2;
	bool is_x2_pos = ((x2 - 1)*(x2 - 2)*(x2 - 3) > 0);
	bool is_x1_pos = ((x1 - 1)*(x1 - 2)*(x1 - 3) > 0);
	while(abs(x2 - x1) >= 0.00001){
		double xm = (x1 + x2)/2;		
		bool is_xm_pos = ((xm - 1)*(xm - 2)*(xm - 3) > 0);
		if( is_xm_pos == is_x1_pos){
			x1 = xm;
		}
		else{
			x2 = xm;
		}
	}
	cout << fixed;
	cout.precision(3);
	cout << x1;
}
