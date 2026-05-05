#include <simplecpp>

main_program{

	double y;
	cin>>y;


	double x;
	double l=0;
	double u=PI/2;

	for(int i=0;i<=1000;i++){

		if((sin((u+l)/2)-y)>=0){u=(u+l)/2;}
		else{l=(u+l)/2;}
	}
	x=(u+l)/2;
	cout << fixed; // uses fixed floating point representation
	cout.precision(3); // print three digits after the decimal point
	cout<<x;
}
