#include<simplecpp>
double f(double x)
{
	double ans= x*x*x-6*x*x+11*x-6;
	return ans;
}
main_program
{
	double x1,x2;
	cin>>x1>>x2;
	double epsilon = 1.0E-5;
	double xm;
	while(abs(x1-x2)>epsilon)
	{
		xm= (x1+x2)/2.0;
		if(f(xm)*f(x1)>0)
			x1=xm;
		else
			x2=xm;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x1<<endl;
}
