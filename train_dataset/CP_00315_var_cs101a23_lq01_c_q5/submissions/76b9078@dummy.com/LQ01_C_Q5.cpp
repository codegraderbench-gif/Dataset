#include <simplecpp>
main_program{
	double y;
	cin>>y;

	float x;
	x= 0;
	repeat(1000){
		x= x- (sin(x)-y)/cos(x);



	}
	cout<<fixed;
	cout.precision(3);
	cout<< x;



}
