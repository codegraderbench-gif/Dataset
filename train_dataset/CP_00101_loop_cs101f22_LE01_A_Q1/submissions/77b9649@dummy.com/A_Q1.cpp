#include<iostream>
#include<cmath>
using namespace std;
int main(){
float a,x;
long double func;
const float pi=3.14;
int n;
cin>>n;
a=pi/3;
x=pi/3+0.001;
func=sin(a);
float y;
y=x-a;
float p,q,r,s;
p=sin(a);
q=cos(a);
r=-sin(a);
s=-cos(a);
int i=1;
while(i<=n){
	float tra;
	unsigned long long int f=1;
	float w;
	int j=1;
	while(j<=i){
		f*=j;
		j++;
	}
	w=pow(y,i);
	if(i%4==1){tra=(w*p)/f;}
	else if(i%4==2){tra=(w*q)/f;}
	else if(i%3==0){tra=(w*r)/f;}
	else {tra=(w*s)/f;}
	cout<<tra;
	func+=tra;
	i=i+1;
}
cout<<fixed;
cout.precision(6);
cout<<func;
float relerr;
relerr=abs((func-sin(a))/sin(a))*100;
cout<<relerr;

}
