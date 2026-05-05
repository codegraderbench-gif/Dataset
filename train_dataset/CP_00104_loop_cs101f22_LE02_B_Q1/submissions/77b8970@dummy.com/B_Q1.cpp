#include <simplecpp>
double mysqrt(double b, double S){
	return (b+S/b)/2.0;
}

main_program{
	long double S, x0, a, b, epsilon;
	cin>>S>>epsilon;
	x0=S;
	a=x0;
	b=(x0+S/x0)/2.0;
	while(fabs(a-b)>epsilon){
		a=b;
		b=mysqrt(b, S);
	}
	cout<<fixed;
	cout.precision(5);
	cout<<a<<endl;
}
