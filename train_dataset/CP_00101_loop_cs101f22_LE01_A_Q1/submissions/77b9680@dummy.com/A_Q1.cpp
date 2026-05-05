#include<iostream>
#include<cmath>
using namespace std;
 int fac( int a){
 	if(a==0) return 1;
 	else{
	 int val=a;
	for(int i=a-1;i>0;i--)
	{
		val = val*i; 
	};
	return val;
	};
};
int main(){
	long double val=0,a,x,err=0;
	int n;
	cin>>a>>x>>n;
	for(int i=0;i<n;i++){
	if(i%4==0)
		val=val+(sin(a)/fac(i))*pow(x-a,i);
	if(i%4==1)
		val=val+(cos(a)/fac(i))*pow(x-a,i);
	if(i%4==2)
		val=val-(sin(a)/fac(i))*pow(x-a,i);
	if(i%4==3)
		val=(val-cos(a)/fac(i))*pow(x-a,i);
	};
	err=(val-sin(a))/sin(a);
	cout << fixed; 
	cout.precision(6);
	cout<<val<<" "<<err;
	return 0;
}
