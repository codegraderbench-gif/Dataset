#include<iostream>
#include<math.h>
int f (long long int k){
		if(k==0) return 1;
		long long int c=1;
		for(int i=k;i>0;i=i-1){
					c=c*i;}
		return c;
		}
using namespace std;
int main(){
long double a,x;
long long int n;
cin>>a>>x>>n;
long double sx=0.0;
long double m=(x-a);
for(long long int i=0;i<=n;i++){
	if(i%4==0){sx=sx+(long double)(pow(m,i))*(sin(a))/f(i);}
	if(i%4==1){sx=sx+(long double)(pow(m,i))*(cos(a))/f(i);}
	if(i%4==2){sx=sx-(long double)(pow(m,i))*(sin(a))/f(i);}
	if(i%4==3){sx=sx-(long double)(pow(m,i))*(cos(a))/f(i);}
	}
long double e=fabs((long double)(sx-sin(a))/sin(a));
cout<<fixed;
cout.precision(6);
cout<<sx<<" "<<e;
}
