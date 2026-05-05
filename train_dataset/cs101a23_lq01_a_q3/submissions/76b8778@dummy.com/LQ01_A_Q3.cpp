#include<simplecpp>
double f(double x)
{
	return (x*x*x-6*x*x+11*x-6);
}
main_program
{
	double x1,x2,xm;
	cin>>x1>>x2;
	bool sofx1=(f(x1)>=0),sofxm;
	while(abs(x1-x2)>0.0001)
	{
		xm=(x1+x2)/2;
		sofxm=(f(xm)>=0);
		if(sofx1==sofxm)
		{
			x1=xm;
		}
		else x2=xm;
		sofx1=(f(x1)>=0);
		
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xm;
}





