#include<simplecpp>
main_program{
	double y;
	double x = 0;
	cin>>y;
	//bisection method f(x) = sin(x) - y
	double x1 = 0;
	double x2 = PI/2;
	while(x2 - x1 > 0.0001){
		double x3 = (x1+x2)/2; //finding midpoint
		//switching the loop
		if (sin(x3) - y > 0){x2 = x3;}
		else if(sin(x3) == y){x1 = x2= x3;}
		else{x1 = x3;}
	}
	//final value to be outputted.
	x = (x1+x2)/2;
	cout<<fixed;
	cout.precision(3);
	cout<<x;

}
