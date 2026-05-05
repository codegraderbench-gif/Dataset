#include<simplecpp>
main_program{double x1,x2;
	float xm;
	cin>>x1>>x2;
	
	while(x2-x1>=0.0001){xm=(x1+x2)/2;
		if((pow(x1,3)-6*pow(x1,2)+11*x1-6>=0 && pow(xm,3)-6*pow(xm,2)+11*xm-6>=0) ||( pow(x1,3)-6*pow(x1,2)+11*x1-6<=0 && pow(xm,3)-6*pow(xm,2)+11*xm-6<=0)){x1=xm;}
		else if((pow(x2,3)-6*pow(x2,2)+11*x2-6>=0 && pow(xm,3)-6*pow(xm,2)+11*xm-6>=0) ||( pow(x2,3)-6*pow(x2,2)+11*x2-6<=0 && pow(xm,3)-6*pow(xm,2)+11*xm-6<=0))x2=xm;	
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x1<<endl;
}
