#include<simplecpp>
main_program{
	double y;
	cin>>y;
	double x1=0,x2=PI,x3=(x1+x2)/2;
	double k=sin(x3)-y;
	while(abs(k)>1.0e-1){
		if ((sin(x3)-y)*(sin(x2)-y)<0){
			x1=x3;
			x3=(x1+x2)/2;
		}
		else{
			x2=x3;
			x3=(x1+x2)/2;
		}
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x3;
}
