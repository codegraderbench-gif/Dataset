#include<simplecpp>
main_program{
	float in;
	cin>>in;
	double x=in;
	repeat(10000){
		x=(x+(in/x))/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}

