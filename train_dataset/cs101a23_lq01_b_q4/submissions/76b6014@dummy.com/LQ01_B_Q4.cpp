#include<simplecpp>
main_program{
	float x=1,y;
	cin>>y;
	repeat(1000){
		x=(x+y/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}	
