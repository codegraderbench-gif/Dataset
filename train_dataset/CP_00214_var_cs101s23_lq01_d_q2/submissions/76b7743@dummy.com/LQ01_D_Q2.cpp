#include<simplecpp>
int main(){
	float a=0.0;
	float b=0.0;
	(a>=-10);
	(b<=10);
	(a-b!=0);
	cin>>a>>b;
	double result=0.0;
       result = ((a*a*a*a*a)-(3*a*a*a*a*b)+(4*a*a*b*b*b)-(5*a*b*b*b*b)+(b*b*b*b*b))/(a-b);
	print result;
}
