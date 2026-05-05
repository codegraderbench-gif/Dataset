#include <iostream>
#include <cmath>
using namespace std;
int main(){
	float a,x;
	int n;
	cin>>a>>x;
	cin>>n;
	double val=0;
	double fx;
	int fac=1;
	int a1=0,a2=0;
	for(int i=0;i<=n;i++){
	
	if(i%2==0){
	int m1;
	m1=pow(-1,a1);
	fx=m1*sin(x);
	a1++;
	}
	else{
	int m2;
	m2=pow(-1,a2);
	fx=m2*cos(x);
	a2++;
	}
	
	if(i==0){
	fac=1;
	}
	else{
	fac*=i;
	}
	val=val+(fx*(pow(x-a,i)))/fac;
	}
	double error;
	error=abs(val-sin(a))/abs(sin(a));
	cout<<fixed;
	cout.precision(6);
	cout<<val;
	cout<<error;
}