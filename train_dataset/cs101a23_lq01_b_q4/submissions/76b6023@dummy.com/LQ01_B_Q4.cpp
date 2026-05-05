#include<simplecpp>
main_program{
	float n;
	cin>>n;// is the number whose squareroot is to be determined
	float x=n;
	repeat(1000){
		x=(x+(n/x))/2.0;}
	cout<<fixed;
	cout.precision(3);
	cout<<x;}
