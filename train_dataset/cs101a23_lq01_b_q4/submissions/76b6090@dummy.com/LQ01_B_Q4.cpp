#include<simplecpp>
main_program{
	float i;
	cin>>i;
	float x=i;
	repeat(10000000){
		x=(x+i/x)/2;
	}
	repeat(10000000){
		x=(x+i/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}

