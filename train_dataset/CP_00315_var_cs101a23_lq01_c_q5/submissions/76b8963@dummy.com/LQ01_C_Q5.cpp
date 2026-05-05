#include<simplecpp>
main_program{
	double y,xL=0,xR=PI/2,xM;
	cin>>y;
	while(xR-xL > 0.00000001){
		xM = (xR+xL)/2;
		if ((sin(xL)-y)*(sin(xM)-y)<0){
			xR = xM;
		}
		else {
			xL = xM;
		}
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xR;
}
