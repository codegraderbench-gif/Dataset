#include<simplecpp>
double fx(double x)
{
	double fx = x*x*x -6*x*x +11*x - 6;
	return fx;
}
main_program
{
	double x1, x2;
	cin >> x1 >> x2;
	double xm;
	cout<<fixed;
	cout.precision(3);
	repeat(100)
	{
		 xm = (x1+x2)/2;
		if (fx(xm) == 0){cout<<xm;}
		if(fx(x1) == 0){cout << x1;}
		if(fx(x2)==0){cout<<x2;}
		if (fx(x1) *fx(xm) < 0)
		{
			x2=xm;
		}
		else if(fx(x2) * fx(xm) <0)
		{
			x1=xm;
		}
	}
	cout<<xm;
}

