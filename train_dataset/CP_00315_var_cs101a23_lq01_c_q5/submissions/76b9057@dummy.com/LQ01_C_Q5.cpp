#include<simplecpp>
main_program{
	double y;
	cin>>y;
	double x=PI/4;
	repeat(5000){
		x= x -tan(x) + y/cos(x) ;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}
