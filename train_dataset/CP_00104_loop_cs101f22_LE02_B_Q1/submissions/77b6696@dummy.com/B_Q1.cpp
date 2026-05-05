#include <iostream>
#include <cmath>
using namespace std;

double sqrt(double s,double x0,double epsilon){
	double x1 = (x0+(s/x0))/2;
	if(abs(x1-x0)<epsilon){
		return x1;
	}
	else{
		return sqrt(s,x1,epsilon);
	}
}


int main(){
	double input,epsilon;
	cin>>input>>epsilon;
	cout<<fixed;
	cout.precision(5);
	cout<<sqrt(input,10,epsilon);
	return 0;
}
