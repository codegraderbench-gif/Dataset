#include<iostream>
using namespace std;



void sqrt(double s,double eps){
	cout<<fixed;
	cout.precision(5);

	double x1=s-1,x2=s;

	while(abs(x2-x1)>eps){
		x2=(x1+s/x1)/2;
		double temp=x1;
		x1=x2;
		x2=temp;
		
		

	}
	cout<<x1;
}

int main(){

double s,eps;
cin>>s>>eps;
sqrt(s,eps);

}


