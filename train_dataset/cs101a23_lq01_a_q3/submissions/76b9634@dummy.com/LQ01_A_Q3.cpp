#include<simplecpp>
main_program
{


double x1, x2;

cin>>x1>>x2;

while(x2-x1 >= 0.000000001)
{
	double xm;
	xm = (x1+x2)/2.0 ;

	if((x1*x1*x1 - 6*x1*x1 + 11* x1 -6>0 && xm*xm*xm - 6*xm*xm + 11*xm -6>0) ||( x1*x1*x1 - 6*x1*x1 + 11*x1 -6 <0 && xm*xm*xm -6*xm*xm +11*xm -6 <0))
		x1 = xm;
	else
		x2 = xm;
}

cout<<fixed;

cout.precision(3);

cout<<x1<<endl;
}
