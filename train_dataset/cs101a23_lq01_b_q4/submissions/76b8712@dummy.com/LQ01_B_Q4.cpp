#include<simplecpp>
main_program{
	float y,x1,x;
	// y is input that is the number whose square root we want to fine
	// x1 is estimated input;
	// x is square root of input that is y
	cin>>y;
	x1=1;
	repeat (20){
		x=(x1+(y/x1))/2;
		x1=x1+0.02;
	
	}
	cout<<x<<endl;
	cout<<fixed;
	cout.precision(3);
}

