#include<iostream>
#include<cmath>

using namespace std;

double f(double g, double n){
	return (g+(n/g))*(0.5);}


double square_root(double g,double n,double epsilon){
	double x1 =g;
	double x2 =f(g,n);
	while(fabs(x2-x1)>epsilon){
		x1=x2;
		x2=f(x1,n);}
	return x1;}

int main(){
	double n,epsilon;
	cin>> n>>epsilon;
	cout<<fixed;
	cout.precision(5);
	cout<<square_root(10,n,epsilon);
	}
