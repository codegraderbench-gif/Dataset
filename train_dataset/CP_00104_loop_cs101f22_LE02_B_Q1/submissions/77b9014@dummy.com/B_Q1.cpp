#include<iostream>
#include<cmath>
using namespace std;

long double babylonian(long double S, long double eps){
	long double x0=S,x1=(x0+S/x0)/2;
	do{
		x0 = x1;
		x1 = (x0 + S/x0)/2;
	}while(fabs(x1-x0)>eps);
	return x0;
}

int main(){
	long double S,eps;
	cin >> S >> eps;
	cout<<fixed;
	cout.precision(5);
	cout << babylonian(S,eps);
}