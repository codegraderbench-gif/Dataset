#include<iostream>
#include<cmath>
using namespace std;
double sq(double s,double eps){
double x=1;
while(fabs((x+s/x)/2-x)>eps){
x=(x+s/x)/2;
}
	return x;
}
int main(){
	double s,eps;
	cin>>s>>eps;
	cout<<fixed;
	cout.precision(5);
	cout<<sq(s,eps);
}