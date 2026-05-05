#include<simplecpp>
main_program
{
	double y;
	cin>>y;
	double xl=0,xr=PI/2;
	while(xr-xl>0.0005)          //for 3 decimal accuracy
	{
		if((sin((xl+xr)/2)-y)<0){
			xl=(xl+xr)/2;           // bisection method
		} 
		else xr=(xl+xr)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xr;
}

