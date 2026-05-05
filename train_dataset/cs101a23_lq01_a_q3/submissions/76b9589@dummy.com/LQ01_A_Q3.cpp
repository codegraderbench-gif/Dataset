#include<simplecpp>
main_program{
	double x1,x2,mid;
	cin>>x1>>x2;
	double a=2,b=3;
	double eps=1e-6;
	while((b-a)>eps){
		mid=(x1+x2)/2;
		double a=x1*x1*x1-6*x1*x1+11*x1-6;
		double b=x2*x2*x2-6*x2*x2+11*x2-6;
		if (a<0 && b>0){
			double c=mid*mid*mid-6*mid*mid+11*mid-6;
			if (c>0){
				x2=mid;
			}
			else{x1=mid;}
			}

		if(a>0 && b<0){
			double c=mid*mid*mid-6*mid*mid+11*mid-6;
			if (c>0){x1=mid;}
			else{x2=mid;}
		}
	}
	cout<<mid;
}

	



