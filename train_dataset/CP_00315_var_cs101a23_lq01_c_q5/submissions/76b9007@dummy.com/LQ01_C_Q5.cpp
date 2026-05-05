#include<simplecpp>
main_program{
	double x=0,y,c;
	double k=1;
	cin>> y;
	c=y;
	repeat(1000000000){
		x=x+y;
		
		y=y*c*c*(2*k-1)*(2*k-1)/(2*k*(2*k+1));
		k=k+1;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}

