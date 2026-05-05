#include <iostream>
using namespace std;
double ans(double s,double e){
	double xi=s/2;
	double xf=(xi + s/xi)/2;
	while(abs(xf-xi)>e){
		xi=xf;
		 xf=(xi + s/xi)/2;
	}
	return xf;
}

int main(){
	double s,e;
	cin>>s>>e;
	
	cout<<fixed;
	cout.precision(5);
	cout<<ans(s,e);
	
	return 0;
}