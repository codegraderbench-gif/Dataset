#include<simplecpp>
double nxt(double x, double y){
	return (x+y/x)/2;
}
main_program{
	double y;
	cin>>y;
	double x=1;
	while(abs(x-nxt(x,y))>=0.0001){
		x=nxt(x,y);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}

