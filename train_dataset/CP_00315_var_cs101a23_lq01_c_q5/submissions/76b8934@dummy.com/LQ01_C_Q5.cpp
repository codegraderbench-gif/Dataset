#include<simplecpp>
main_program {
	double x,y;
	cin>>y;
	double epsilon=0.0001;
	double L=0,R=PI/2;
	while((R-L)>=epsilon) {
		if((sin(x)-y)>=0) {
				R=x;
				x= (x+L)/2;

				}
		else {
		L=x;
		x=(x+R)/2;
		}
		}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
	}
