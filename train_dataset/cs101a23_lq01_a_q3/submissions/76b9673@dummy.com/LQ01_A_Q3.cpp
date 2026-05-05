#include<simplecpp>
main_program{
	float x1,x2;
	cin>> x1;
	cin>>x2;
	int a=0;
	int b=0;
	float xm,xl=x1,xr=x2;
	while((xr-xl)>=0.001){
		xm=(xl+xr)/2;

		if((pow(xl,3)-6*pow(xl,2)+11*xl-6)<=0){a=1;}
		if((pow(xm,3)-6*pow(xm,2)+11*xm-6)<=0){b=1;}
		if (a==b){xl=xm;
			}
		if(a!=b){xr=xm;}
	}
		cout<<xm<<endl;
	
}
