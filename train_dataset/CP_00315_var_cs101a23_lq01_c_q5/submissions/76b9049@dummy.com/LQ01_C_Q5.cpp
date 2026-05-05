#include<simplecpp>
main_program
{
	double y,xr=PI/2.0,xl=0,xm=(xl+xr)/2.0,delta=0.00001;
	cin>>y;
	bool xlpos = sin(xl)-y>0,xmpos = sin(xm)-y>0;
	while((xm-xl)>=delta)
	{
		xm=(xl+xr)/2;
		if(xmpos)
		{
			if(xlpos){xl=xm;}
			else{xr=xm;}
		}
		else{if(xlpos){xr=xm;}
			else{xl=xm;}
		
		}
		xm=(xl+xr)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xm;
}


	
