#include <simplecpp>
int f(double x){
	double i= (x*x*x-6*x*x+11*x-6);
	return i;
}
main_program{
	double x1,x2;
	cin>>x1>>x2;
	if(x1>=-100 && x2<=100 && x1<x2 && (f(x1)<0 || f(x2)<0) && (f(x1)>0||f(x2)>0)) {
		double xm=(x1+x2)/2, epsilon=0.01;
		bool x1_pos=(f(x1)>0), x2_pos=(f(x2)>0);
		while((x2-x1)>=epsilon) {
			if((f(xm)>0)&&x1_pos){
				x1=xm;
				xm=(x1+x2)/2;
			}
			else if((f(xm)>0)&&x2_pos){
				x2=xm;
				xm=(x1+x2)/2;
			}
		}
		cout<<fixed;
		cout.precision(3);
		cout<<xm;
	}
}
