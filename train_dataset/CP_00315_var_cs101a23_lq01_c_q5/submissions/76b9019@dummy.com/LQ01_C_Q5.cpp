#include<simplecpp>

main_program{
	double y;
	cin >> y;
	double xR = PI/2, xL = 0;
	bool xL_positive = sin(xL) > y;
	bool xR_positive = sin(xR) > y;

	while(xR - xL > 0.0001){
		double xM = (xL + xR)/2;
		bool xM_positive = sin(xM) > y;
		
		if(xL_positive == xM_positive) xL = xM;
		else xR = xM;

	}

	cout << fixed;
	cout.precision(3);
	cout << xL;
}
