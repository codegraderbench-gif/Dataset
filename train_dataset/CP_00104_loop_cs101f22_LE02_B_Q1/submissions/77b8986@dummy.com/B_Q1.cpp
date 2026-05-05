#include<simplecpp>
float bsq(float x0,float x,float s,float eps){
	x=abs(x0+(s/x0));
	x=x/2;
	if (abs(x-x0)<=eps){
		return x;
	}
	else{
		return bsq(x,x,s,eps);
	}
}
main_program{
	double s,x0,xn,eps;
	
	cin>>s;
	cin>>eps;
	x0=5;
	cout<<bsq(x0,xn,s,eps);
	
}