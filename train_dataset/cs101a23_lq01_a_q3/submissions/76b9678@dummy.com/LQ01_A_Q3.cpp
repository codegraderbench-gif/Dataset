#include<simplecpp>
main_program{
	double xl,xr;
	cin>>xl>>xr;
	double xm,epsilon=0.000001;
	bool xl_is_positive;
xl_is_positive=(pow(xl,3)-6*pow(xl,2)+11*xl-6)>0;
while((xr-xl)>epsilon){
	xm=(xr+xl)/2;
	bool xm_is_positive=(pow(xm,3)-6*pow(xm,2)+11*xm-6)>0;
	if(xm_is_positive==xl_is_positive)
	{xl=xm;}
	else
	{xr=xm;}
}
cout<<xm<<endl;
}
