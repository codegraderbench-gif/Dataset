#include<iostream>
#include<cmath>
using namespace std;
float  rootit(float s,float x,float epsilon){
float xo=x;
	do{x=xo;xo=(x+(s/x))/2;
		}while(fabs(x-xo)>epsilon);		
return xo;}
int main(){float s,x;
cin>>s>>x;
cout<<fixed;
cout.precision(5);
cout<<rootit(s,1,x);
return 0;}
