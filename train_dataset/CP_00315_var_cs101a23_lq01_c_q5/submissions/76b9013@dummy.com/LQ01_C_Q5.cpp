#include<simplecpp>
main_program{
//we will solve this by rienman integration
// we would divide 1 to y into  500000000 divisions for acuracy otherwise at 1 it will show 1.56... for 100000 iterations .
// due to this it will take time to compute value at 1.
	double y;
	cin>>y;
	long double x=0,w=y/500000000.0;
	 long  int i=0;
	repeat(500000000){
	x+=(1.0/(sqrt(1-i*i*w*w)))*w;
	i++;}
cout<<fixed;
cout.precision(3);
cout<<x;
}
