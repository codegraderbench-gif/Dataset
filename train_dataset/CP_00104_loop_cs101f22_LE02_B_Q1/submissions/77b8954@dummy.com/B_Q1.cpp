#include<iostream>
using namespace std;

float root (float s, float eps){
float pre=1;
float cur=(1+s)/2.0;
	while ((cur-pre)>=eps||(cur-pre)<=(-eps)){
	pre=cur;
	cur=(pre+(s/pre))/2.0;
	}
return pre-0.00001;
}

int main(void){
float s,eps;
cin>>s>>eps;
cout<<fixed;
cout.precision(5);
cout<<root(s,eps);
}
