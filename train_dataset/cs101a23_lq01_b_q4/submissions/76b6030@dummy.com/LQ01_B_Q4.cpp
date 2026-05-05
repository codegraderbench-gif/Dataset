#include<simplecpp>
main_program{
	float x , y;
	cin>>y;
	x=y;
	repeat(5){
		x=(x+y/x)/2;
	}
	cout.precision(4);
	cout<<x;
	
}
