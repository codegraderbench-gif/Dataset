#include<simplecpp>
main_program{
	double x,x1;
	cin>>x;
	x1=x;
	while(x*x>x1){
		x=(x+x1/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
