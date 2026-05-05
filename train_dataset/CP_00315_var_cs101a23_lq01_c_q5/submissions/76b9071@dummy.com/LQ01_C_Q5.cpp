#include <simplecpp>
main_program{
	double y;
	cin>>y;
	double w,i,x;
	w=y/100000000; //width taken to be small but with fixed number of partitions
	i=1;
	x=0;
	repeat(99999999){
		x+=(1/(sqrt(1-(i*w*i*w))))*w; //computing x as a sum of area through reimann integration
		i++;
	}
	cout<<fixed; //uses fixed floating point representation
	cout.precision(3); //print three digits after the decimal point
	cout<<x;
}

