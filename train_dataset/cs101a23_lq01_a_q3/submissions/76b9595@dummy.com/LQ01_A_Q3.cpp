#include<simplecpp>
main_program{
	double x1,x2;
	cin>>x1>>x2;
	double xL=x1, xR=x2;
	double epsilon=0.0001;

	bool xL_is_positive=(( pow(xL,3)-6*pow(xL,2)+11*xL-6)>0);
	bool xR_is_positive=(( pow(xR,3)-6*pow(xR,2)+11*xR-6)>0);

	while((xR-xL)>epsilon){
		double xm=(xR+xL)/2;
		bool xm_is_positive=(( pow(xm,3)-6*pow(xm,2)+11*xm-6)>0);

		if(xL_is_positive==xm_is_positive) xL=xm;
		else xR=xm;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xL;
}
