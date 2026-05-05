#include <simplecpp>
main_program{
	double x1, x2, xm, fxm;
	cin >> x1 >> x2;
	int v1, v2, vm;

	double fx1 = (x1*x1*x1) - (6*x1*x1) + (11*x1) - 6;
	double fx2 = (x2*x2*x2) - (6*x2*x2) + (11*x2) - 6;

	if (fx1>0) v1=1;
	else v1=0;
	if ( fx2>0) v2=1;
	else v2=0;

	while ( x2-x1 > 0.0001 )
	{
		xm = (x1+x2)/2;
		fxm =  (xm*xm*xm) - (6*xm*xm) + (11*xm) - 6;

		if ( fxm>0) vm=1;
       		else vm=0;

		if ( vm == v1) x1=xm;
		if ( vm == v2) x2=xm;
		
	}

	cout << fixed;
	cout.precision(3);
	cout << x2;
}


