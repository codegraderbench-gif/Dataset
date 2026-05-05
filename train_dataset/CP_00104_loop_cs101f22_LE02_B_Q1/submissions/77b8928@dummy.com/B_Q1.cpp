#include <iostream>
#include <cmath>
using namespace std;

double f(double x,double s){
	return (x+(s/x))/2;
}

double root(double s, double e){
	double x1 = s/2;
	double x2 = f(x1, s);
	while(abs(x2-x1) > e){
		x1 = x2;
		x2 = f(x2,s);
	}
	return x2; 
}

int main(){
	double s, e; cin >> s >> e;
	cout << fixed;
	cout.precision(5);
	cout << root(s, e);
	return 0;
}


	
	

