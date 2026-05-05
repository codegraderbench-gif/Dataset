#include <simplecpp>
main_program{
	double x,y;
	cin>>x;
	y=pow(x,3)-6*pow(x,2)+11*x-6;
	while(abs((pow(x,3)-6*pow(x,2)+11*x-6)-y)<0.0001){
		x-=(pow(x,3)-6*pow(x,2)+11*x-6)/(3*pow(x,2)-12*x+11);
	}
	cout<<x;
	}
		


