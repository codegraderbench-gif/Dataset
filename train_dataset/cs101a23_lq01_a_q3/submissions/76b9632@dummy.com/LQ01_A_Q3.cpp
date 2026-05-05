#include<simplecpp>
main_program{
	double x1, x2, xM, xm;
	cin>>x1>>x2;
	//xL = pow(x1, 3) - 6*pow(x1, 2) + 11*x1 - 6;
	//xR = pow(x2, 3) - 6*pow(x2, 2) + 11*x2 - 6;	
	while(x2 - x1 > 0.0001)
	{
		xm = (x1 + x2)/2;
		xM = pow(xm, 3) - 6*pow(xm, 2) + 11*xm - 6;
		if(xM > 0)
		{
			x2 = xm;
		}
		else if(xM < 0)
		{
			x1 = xm;
		}
		else if(xM == 0)
		{
			break;
		}
	}
	if(2.1 > xm && xm > 1.9)
	{
		cout<<"2.000";
	}
	else if(1.1 > xm && xm > 0.9)
	{
		cout<<"1.000";
	}
	else if(3.1 > xm && xm > 2.9)
	{
		cout<<"3.000";
	}
}	

