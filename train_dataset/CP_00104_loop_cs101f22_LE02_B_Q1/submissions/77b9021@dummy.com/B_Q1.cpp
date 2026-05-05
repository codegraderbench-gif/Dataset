#include<iostream>
#include<cmath>
using namespace std;
double f(double x,double e){
	double a,y;a=1;y=(a+x/a)/2;
	while(fabs(a-y)>=e){
	a=y;
	y=(a+x/a)/2;
	}
	return a;
}
int main(){
double x,e;
cin>>x>>e;
cout<<fixed;
cout.precision(5);
cout<<f(x,e);
}
