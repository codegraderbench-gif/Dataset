#include<iostream>
#include<cmath>
using namespace std;
long double squareroot(long double S,long double eps,long double x){
	long double y=(x+S/x)/2;
	while(fabs(y-x)>eps){
		x=y;
		y=(x+S/x)/2;
		
		}
	return y;
	}
int main(){
long double S;cin>>S;
long double eps;cin>>eps;

cout<<squareroot(S,eps,S);
}

