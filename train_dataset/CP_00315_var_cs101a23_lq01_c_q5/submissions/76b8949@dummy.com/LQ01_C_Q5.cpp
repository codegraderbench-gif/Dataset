#include<simplecpp>
main_program {
	double y;
	cin>>y;
	double xl=0,xr=PI/2, xm;
	bool xl_pos=sin(xl)-y>0;
	while (abs(sin(xl)-y)>0.0001) {
	xm=(xl+xr)/2;
	bool xm_pos=sin(xm)-y>0;
	if(xm_pos==xl_pos) xl=xm;
	else xr=xm;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xr;
}




