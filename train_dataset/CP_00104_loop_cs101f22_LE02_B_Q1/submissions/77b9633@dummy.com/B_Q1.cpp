#include<simplecpp>



main_program{
float x0=1;
float s;
cin>>s;
float x1=(x0+s/x0)/2;
float xn=x1,xn1=x0;
float ep=0.01;

float diff=xn-xn1;
if (xn-xn1<0){diff=diff*(-1);}

if (diff<ep){
	cout<<xn;
}
else if (diff>ep){
	while(diff>ep){
		float temp=xn;
		xn=(xn+s/xn)/2;
		xn1=temp;
		diff=xn-xn1;
		if (xn-xn1<0){diff=diff*(-1);}
	}
	cout<<xn;
}
}