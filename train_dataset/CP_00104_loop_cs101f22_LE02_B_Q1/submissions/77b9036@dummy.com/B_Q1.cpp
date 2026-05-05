#include<iostream>

using namespace std;

double f(double s,double eps){
	double x0=1.39+18/s;
	double x1=(x0+s/x0)/2;
	while ((x1-x0)>eps){
		x0=x1;
		x1=(x0+s/x0)/2;	
	}
	return x1;
	   }

int main(){
	double S,eps,root;
	cin>>S>>eps;
	root=f(S,eps);
	
	cout<<fixed;
	cout.precision(5);
	cout<<root;
}