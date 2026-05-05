#include<simplecpp>
double sqt(double a,double epsilon);

main_program{
	double s;
	double eps,c;
	cin>>s>>eps;
	c=sqt(s,eps);	
	cout<<fixed;
	cout.precision(5);
	cout<<c;
	
}

double sqt(double a,double epsilon)
{
	double x[1000];
	int i;
	x[0]=100;
	for(i=1;i<1000;i++)
	{
	x[i]=(x[i-1]+ (a/x[i-1]))/2;
	if(fabs(x[i]-x[i-1])<epsilon)
	break;
	}
	return x[i];
}
