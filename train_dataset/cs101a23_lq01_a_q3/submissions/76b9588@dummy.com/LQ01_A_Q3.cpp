#include <simplecpp>
main_program{
	float xrp,xm,xl,xr;
	cin>>xl>>xr;
	xm=(xl+xr)/2;
	xrp=(xm*xm*xm-6*xm*xm+11*xm-6);
	while(xrp!=0){
		while (xrp>0){
			xl=xm;
			xm=(xl+xr)/2;
		}
		while(xrp==0){
			cout<<xm;
			xm=(xl+xr)/2;
		}
		while (xrp<0){
			xr=xm;
			xm=(xl+xr)/2;
		}
	}
}
