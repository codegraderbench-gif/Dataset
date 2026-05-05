#include<simplecpp>
main_program{
	double x;
	cin>>x;
	double y=x;
	repeat(1000){
		x=(x+y/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
		

