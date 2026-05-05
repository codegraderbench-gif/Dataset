#include<iostream>
#include<cmath>
using namespace std;
float sqrt(float S,float eps){
	float a=1,b=(a+S/a)*0.5;
	while (fabs(b-a)>eps){
		a=b;
		b=(a+S/a)*0.5;
	}
	return b;
}
int main(){
	float S,eps;
	cin>>S>>eps;
	float r=sqrt(S,eps);
	cout<<fixed;
	cout.precision(5);
	cout<<r;
}
