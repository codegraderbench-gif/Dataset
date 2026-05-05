#include<simplecpp>
main_program{
	float a;
	cin>>a;
	float x=a;
	while(x!=sqrt(a)){
		x=(x+(a/x))/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}

