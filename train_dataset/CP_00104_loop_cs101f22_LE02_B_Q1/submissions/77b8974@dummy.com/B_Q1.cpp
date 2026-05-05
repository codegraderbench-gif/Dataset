#include <iostream>
#include <cmath>
using namespace std;
double f(double x,double eps){
	double x0=x;
	double x1=(x0+x/x0);
	while(fabs(x0-x1)>eps){
		x0=x1;
	    x1=(x0+x/x0)/2;
	}
	return x1;
}
int main(){
	cout<<fixed;
	cout.precision(5);
	double x,t;
	cin>>x;
	t=f(x,0.01);
	cout<<t;
}