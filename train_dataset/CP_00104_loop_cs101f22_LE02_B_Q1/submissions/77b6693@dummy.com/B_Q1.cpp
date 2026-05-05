#include <simplecpp>
double func (double S,double eps) {
	double x0=1;
	double x1=(x0+S/x0)/2;
	while (fabs(x1-x0)>eps){
		x0=x1;
		x1=(x1+S/x1)/2;
	}
	return x1;
}
main_program {
	double S,eps;
	cin>>S>>eps;
	double root=func(S,eps);
	cout<<fixed;
	cout.precision(5);
	cout<<root;
}