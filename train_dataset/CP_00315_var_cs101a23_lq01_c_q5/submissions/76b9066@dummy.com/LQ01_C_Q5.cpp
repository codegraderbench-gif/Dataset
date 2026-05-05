#include<simplecpp>
main_program{
	double y;
	double x=1;
	cin>>y;
	while(abs(y-sin(x))>10E-100){
		x=x-(sin(x)-y)/(sqrt(1-(sin(x)*sin(x))));
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
