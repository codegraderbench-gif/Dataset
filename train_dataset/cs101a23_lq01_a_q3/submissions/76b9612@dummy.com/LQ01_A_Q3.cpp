#include<simplecpp>
main_program{
	float x1 , x2;
	cin >> x1 , x2;
	float epsilon = 0.001;
	bool x1isPositive, xmIsPositive;
	x1isPositive = x1*x1*x1 - 6*x1*x1 +11*x1 - 6 >0;
	float xm;
	while (abs(x1-x2) > epsilon) {
		float xm = (x1 + x2)/2;
		xmIsPositive = xm*xm*xm - 6*xm*xm + 11*xm - 6 >0;
		if ( x1isPositive == xmIsPositive) x1 = xm;
		else x2 = xm;

	}
	cout << xm;
}

