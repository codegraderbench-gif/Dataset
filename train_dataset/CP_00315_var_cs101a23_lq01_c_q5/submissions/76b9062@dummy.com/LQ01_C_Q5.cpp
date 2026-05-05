#include<simplecpp>

main_program{
	double y;
	cin >> y;
	double xL=0, xR=PI/2;
	double xM;
	while(xR-xL>0.00001){
		xM=(xL+xR)/2;
		if(sin(xM)-y<0){ xL=xM;}
		else {xR=xM; }
	}
	cout << fixed; // uses fixed floating point representation
        cout.precision(3); // print three digits after the decimal point
	cout << xL;
}
