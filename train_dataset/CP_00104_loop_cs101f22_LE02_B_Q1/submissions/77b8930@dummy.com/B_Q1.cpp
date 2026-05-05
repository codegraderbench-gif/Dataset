#include <iostream>
#include <cmath>
using namespace std;
double seq(double s, double x, int n){
	if (n==0) return x;
	else return (seq(s,x,n-1)+s/seq(s,x,n-1))/2;
}
int main(){
	double s;
	cin>>s;
	double x=1;
	double eps;
	cin>>eps;
	int n=0;
	while(fabs(seq(s,x,n)-seq(s,x,n+1))>=eps){
		n++;
	}
	cout<<fixed;
	cout.precision(5);
	cout<<seq(s,x,n);
}
