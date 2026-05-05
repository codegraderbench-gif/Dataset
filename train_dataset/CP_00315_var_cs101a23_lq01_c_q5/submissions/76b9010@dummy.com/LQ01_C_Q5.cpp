#include<simplecpp>
main_program{
	double y;
	cin>>y;
	double xl=0,xr=PI/2,xm;
	xm=(xl+xr)/2;
	while(xr-xl>0.000001){
		bool check (sin(xm)-y>=0);
		if (check==1){
			xr=xm;
			xm=(xl+xr)/2;
		}
		else{
			xl=xm;
			xm=(xl+xr)/2;
		}
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xm<<endl;
}

