#include<simplecpp>
main_program{
	float x1,x2,xm;
	cin>>x1>>x2;
	bool x1_positive , xm_positive;
	x1_positive=(pow(x1,3)-6*pow(x1,2)+11*x1-6)>0;

	if(x1==x2){
		xm=(x1+x2)/2;
		xm_positive= (pow(xm,3)-6*pow(xm,2)+11*xm-6)>0;
		if(x1_positive== xm_positive){
			x1=xm;
		}
		else x2=xm;
	}
	cout<<x1<<endl;
}
