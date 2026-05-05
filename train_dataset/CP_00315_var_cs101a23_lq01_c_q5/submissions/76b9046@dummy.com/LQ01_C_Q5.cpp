#include<simplecpp>
main_program{
	float xl=0,xr=PI/2,xm,k;
	cin>>k;
	while(abs(xr-xl)>=0.0001){
		if((sin(xm)-k)<=0) xl=xm;
		else xr=xm;
		xm=(xl+xr)/2.0;		
	}
	cout.precision(3);
	cout<<xl;
	
}
