#include<simplecpp>
main_program{
	float y;
	cin>>y;
	float x=200000.0,epsilon=0.0001;
	while(x*x-y>epsilon){
		x=(x+y/x)/2;}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;}
