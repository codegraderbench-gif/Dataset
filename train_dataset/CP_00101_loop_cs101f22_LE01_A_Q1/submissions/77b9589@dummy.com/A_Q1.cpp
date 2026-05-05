#include<simplecpp>
#include<cmath>
double fun(double x)(
return sinx;)
double fund(double a){
	x=a+0.00001;
	return (fun(X)-fun(a))/(x-a);
}
int fac(int n){ 
 fac(0)=1;
	fac(1)=1;
	fac(n)=fac(n-1)*fac(n-2);
}
main_program{
	int n;
	double a,x,error;
	double val=0;
	double m;
	double y=a;
	cin>>a>>x>>n;
	for(int i=1;i<=n;i++){ 
		val=pow((x-a),i)*(1/fac(i))*fund(y);
	val=val+sin(a);
		fund(y)=fund(fund(y));
	}
	  error=mod(val-sina)/mod(sina);
	cout<<fixed;
	cout.precision(6);
	cout<<val<<" "<<error;
	}
}