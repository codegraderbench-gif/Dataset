#include<simplecpp>
float poly(float x){
	float fx;
	fx=pow(x,3)-(6*pow(x,2))+(11*x)-6;
	return fx;
}
main_program{
	float x1,x2;
	cin>>x1>>x2;

	while(abs(poly((x1+x2)/2))>0.000001){
			if((poly(x1))*poly((x1+x2)/2)<0){
			x2=(x1+x2)/2;

			}
			else{
			       	x1=(x1+x2)/2;
	
			}
			}
	cout<<fixed;
	cout.precision(3);
	cout<<(x1+x2)/2;
	}







