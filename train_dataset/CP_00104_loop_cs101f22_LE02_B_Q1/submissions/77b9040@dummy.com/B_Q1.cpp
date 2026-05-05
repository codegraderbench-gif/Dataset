#include<simplecpp>
#include<cmath>
double squareroot(double x){ 
double y= x;double y1=0;
	while(fabs(y1-y)>0.0000001){ 
	y1=y;
	y=0.5*(y+ float(x)/y);
	}return y;
}
main_program{ 
double s;cin>>s;
	cout<<fixed;
	cout.precision(5);
	cout<<squareroot(s);
}
