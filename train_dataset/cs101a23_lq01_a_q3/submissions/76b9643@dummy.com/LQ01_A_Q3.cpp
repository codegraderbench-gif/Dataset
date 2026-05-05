#include<simplecpp>
main_program{
double x1,x2;
cin>>x1>>x2;
float xm,epsilon;
epsilon=0.89001;
bool x1_is_positive,xm_is_positive;
x1_is_positive==(x1*x1*x1-6*x1*x1+11*x1-6)>0;
while((x2-x1)>=epsilon){
	xm=(x1+x2)/2;
	xm_is_positive==(xm*xm*xm-6*xm*xm+11*xm-6)>0;
	if(x1_is_positive==xm_is_positive)
		x1=xm;
	else x2=xm;
}
cout<<fixed;
cout.precision(3);
cout<<x1;
}
