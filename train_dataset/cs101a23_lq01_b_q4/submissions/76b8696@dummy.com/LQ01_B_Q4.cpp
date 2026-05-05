#include<simplecpp>
main_program{
	float a,x;
	cin>>a;
	x=a;
	repeat(10000)(x=((x+a/x)/2) );
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
