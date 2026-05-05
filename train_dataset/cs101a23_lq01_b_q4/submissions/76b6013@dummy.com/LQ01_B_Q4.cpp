#include<simplecpp>
main_program{
	float n;
	cin>>n;
	double x=0.5;
	double epsilon=1.0E-5;
	while(abs(x*x-n)>epsilon){
		x=(x+n/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
