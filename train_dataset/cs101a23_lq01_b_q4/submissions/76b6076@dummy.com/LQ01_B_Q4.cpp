#include<simplecpp>
main_program{
	float i;
	cin>>i;
	float x;
	x=1;
	float t;
	repeat(1000){
		t=(x+(i/x))/2;
		x=t;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<t;
}

