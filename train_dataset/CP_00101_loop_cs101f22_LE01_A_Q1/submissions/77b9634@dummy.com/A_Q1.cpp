#include<iostream>
#include<cmath>
using namespace std;

double f(double x){
	return sin(x);
}

double df(int n, double x){
	if(n%4==0){
		return sin(x);
	}
	else if(n%4==1){
		return cos(x);
	}
	else if(n%4==2){
		return -sin(x);
	}
	else{
		return -cos(x);
	}
}

int main(){
	int n;
	double a, x, s, re;
	cin>>a>>x>>n;
	s=f(a);
	for(int i=1; i<=n; i++){
		double coeff=1;
		for(int j=1; j<=i; j++){
			coeff=coeff*(x-a)/(j);
		}
		s=s+coeff*df(i, a);
	}
	cout<<fixed;
	cout.precision(6);
	re=fabs((s-f(a))/f(a));
	cout<<s<<" "<<re;
	return 0;
	
}

