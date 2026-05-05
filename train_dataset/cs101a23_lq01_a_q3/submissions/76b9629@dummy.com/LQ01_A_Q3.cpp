#include<simplecpp>
main_program{
	//x3-6x2+11x-6
	float x1,x2;
	cin>>x1>>x2;
	float f1=pow(x1,3)-6*x1*x1+11*x1-6;
	float f2=pow(x2,3)-6*x2*x2+11*x2-6;
	if( (x1>x2)||(x1<-100)||(x2>100)||(f1*f2>0)) cout<<"Invalid input";
	else {
		while((x2-x1)>0.0001){
			float xm=(x1+x2)/2;
			float fm=pow(xm,3)-6*xm*xm+11*xm-6;
			if (fm==0){
				x1=xm;
				break;
			}
			else if (fm*f1>0){
				x1=xm;
				f1=pow(x1,3)-6*x1*x1+11*x1-6;
			}
			else{
				x2=xm;
				f2=pow(x2,3)-6*x2*x2+11*x2-6;
			}
		}
		cout<<fixed;
		cout.precision(3);
		cout<<x1;
	}
}	
