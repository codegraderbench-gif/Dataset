#include<iostream>
#include<cmath>
using namespace std;

int fac(int n){
	if(n==0 || n==1) return 1;
	double pro=1;
	while(n>=2) {pro*=n;n--;}
	return pro;
}

int main(){
	double ea=0,a,x;
	int n;
	cin>>a>>x>>n;
	for(int i=0;i<n;i++){
		if(i%4==0) ea+= pow(x-a,i)*sin(a)/fac(i);
		else if (i%4==1) ea+= pow(x-a,i)*cos(a)/fac(i);
		else if(i%4==2) ea+= pow(x-a,i)*(-sin(a))/fac(i);
		else if(i%4==3) ea+= pow(x-a,i)*(-cos(a))/fac(i);
	}
	double err= fabs(ea-sin(a))/fabs(sin(a));
	cout<<fixed;
	cout.precision(6);
	cout<<ea<<" "<<err;
}
