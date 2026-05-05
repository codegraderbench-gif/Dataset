#include <iostream>
using namespace std;
double diff(double p,double q){
	if (p>q){return p-q;}
	else {return q-p;}
}
double nonrecsqrt(double x,double& s,double y){
	double x1 = (x+(s/x))/2;
	while (diff(x,(x+(s/x))/2)>y){
		x = x1;
		x1 = (x+(s/x))/2;
	}
	return x;
}
int main(){
	double s,eps;
	cin >> s>>eps;
	cout<<fixed;
	cout.precision(5);
	cout << nonrecsqrt(s,s,eps);
	return 0;
}