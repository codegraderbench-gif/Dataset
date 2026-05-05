#include<simplecpp>
main_program
{
	double x1, x2, xM ;
	cin >> x1 >> x2 ;
	xM = (x1 + x2)/2 ;

	while(x1 >= -100 && x2 <= 100 && x1 < x2){
		while ((xM*xM*xM - 6*xM*xM + 11*xM - 6) == 0){
			bool x1_is_positive, xM_is_positive ;

			x1_is_positive = x1*x1*x1 - 6*x1*x1 + 11*x1 - 6 > 0 ;
			xM_is_positive = xM*xM*xM - 6*xM*xM + 11*xM - 6 > 0 ;

			if (x1_is_positive){
				if (xM_is_positive)
					x1 = xM ;
				else x2 = xM ;
			}
			else {
				if (xM_is_positive)
					x2 = xM ;
				else x1 = xM ;
			}
		}
	}

	cout << fixed ;
	cout.precision(3) ;
	cout << xM ;
}

