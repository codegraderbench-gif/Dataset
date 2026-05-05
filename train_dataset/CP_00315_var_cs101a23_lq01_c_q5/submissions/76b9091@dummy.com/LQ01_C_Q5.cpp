#include<simplecpp>
main_program{
	double x=PI/4;
	double y;
	cin>>y;
	while(((sin(x)-y)>0.00000001)||((sin(x)-y)<-0.00000001)){
		x=x-(sin(x)-y)/cos(x);
	}
	cout << fixed;
	cout.precision(3);
	cout<<x;
}
