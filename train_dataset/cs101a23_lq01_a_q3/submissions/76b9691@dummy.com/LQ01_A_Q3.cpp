#include<simplecpp>
main_program
{
	double x1,x2;
		cin>>x1>>x2;
		double xa=x1,xb=x2;
if(x1>=-100&&x2<=100&&x1<x2)
{
	double x =0.0;
	while(true)
	{
		if((pow(x,3)-6*x*x+11*x-6)<=0.00001)
		{
			break;
		}
		x = x1-(pow(x1,3)-6*x1*x1+11*x1-6)*(pow(x2,3)-6*x2*x2+11*x2-6-(pow(x1,3)-6*x1*x1+11*x1-6))/(x2-x1);
		if(x>=1) x2=x;
			if(x<=1) x1=x;
			}
	if(xa<1&&xb>1&&xb<2)
		x=1;
	else if(xa<2&&xb>2&&xb<3)
		x=2;
	else
		x=3;

	cout<<fixed;
	cout.precision(3);
			cout <<x;
			}
			}
