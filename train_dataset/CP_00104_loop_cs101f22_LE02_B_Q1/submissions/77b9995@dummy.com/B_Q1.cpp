#include <iostream>
using namespace std;
double root(double s,double x,double e){
	double temp=0;
	while(abs(temp-x)>=e){
		temp=x;
		x=(x+s/x)/2;
	}
	return temp;
}
int main(){
	double s;
	double x=1,e;
	cin>>s>>e;
	cout<<fixed;
	cout.precision(5);
	double squareroot=root(s,x,e);
	cout<<squareroot<<endl;
}
