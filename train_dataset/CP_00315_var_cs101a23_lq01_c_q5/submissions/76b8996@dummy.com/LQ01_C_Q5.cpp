#include<simplecpp>
main_program{
	double y,x=0.5;
       	cin>>y;
	double exp=(sin(x)-y),epsilon=1.0e-15; //Consider function sin(x)-y. Then our goal is jus to find zeroes of this equation for a given value of y

	//Using Newton-Raphson iterations to compute the root of the given equation
	while (abs(exp)>=epsilon){
		x=x-tan(x)+(y/cos(x));
		exp=(sin(x)-y);}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
	

	}

