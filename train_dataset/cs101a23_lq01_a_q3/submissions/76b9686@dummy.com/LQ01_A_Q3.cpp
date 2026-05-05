#include<simplecpp>
double funcx(double x){
	return (x*x*x - 6*x*x + 11*x - 6);
}
main_program{
	double x1,x2,xm;
	cin>>x1>>x2;
	xm=(x1+x2)/2;
	double delta=0.0000001;
	while(x2-x1>delta){
		if (funcx(x1)*funcx(xm)>=0){
			x1=xm;
			xm=(x1+x2)/2;
		}
		else if (funcx(x2)*funcx(xm)>=0){
			x2=xm;
			xm=(x1+x2)/2;
		}
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xm;
}
