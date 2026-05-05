#include<iostream>
using namespace std;
#include<cmath>

double f(double S,double E){
	double x1=1;
	double x2=(x1+(S/x1))/2;
	for(;fabs(x2-x1)>E;){
		x1=x2;
		x2=(x2+(S/x2))/2;
	}
	return x1;
}

int main(){
	double S,E;
	cin>>S>>E;
	double x;
	x=f(S,E);
	cout<<fixed;
	cout.precision(5);
	cout<<x;
}
