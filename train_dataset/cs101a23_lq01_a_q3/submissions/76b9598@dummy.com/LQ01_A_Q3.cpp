#include<simplecpp>
double f(double x){
	double ans = x*x*x-6*x*x+11*x-6;
	return ans;
}
main_program{
	double x1,x2;
	cin>>x1>>x2;
	double x3 ;
	x3 = (x1+x2)/2;
	for(int i=1;abs(f(x3))>=0.0001;i++){
		x3 = (x1+x2)/2;
		if(f(x1)*f(x3) <=0){
			x2 = x3;
		}
		else{
			x1 = x3;
		}
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x3;
}
