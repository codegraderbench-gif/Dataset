#include<iostream>
#include<cmath>
using namespace std;
int main(){
float x,a,t,e,p;
float S=0;
unsigned int f=1;
unsigned int n;
t=x-a;
cin>>a>>x>>n;
for(int i=0; i<n;i++){
p=pow(t,i);
if(i==0){
	f=1;
	S=S +( sin(a)/f);
	}
else if(i%4==1){
	f=f*i;
	S=S +( p*cos(a)/f) ;
	}
else if(i%4==2){
	f=f*i;
	S=S -( p*sin(a)/f);
	}
else if(i%4==3){
	f=f*i;
	S=S -( p*cos(a)/f);
	}
else if(i%4==0 && i!=0){
	f=f*i;
	S=S + (p*sin(a)/f);
	}

}
e=fabs((S-sin(a))/sin(a));
cout<<fixed;
cout.precision(6);
cout<<S<<e;
return 0;
}
