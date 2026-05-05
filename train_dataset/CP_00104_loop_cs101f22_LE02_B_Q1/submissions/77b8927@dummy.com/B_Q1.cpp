#include<iostream>
#include<cmath>
using namespace std;
void sqrtfunc(double &s){
int n,i=1;double t;
double a;
t=sqrt(s);
double epsilon = 0.0001;
cin>>a;
while(abs(a-t) > 0.01){
a=(a+(s/a))/2.0;
}
cout<<a;
}
int main(){
double s;
cin>>s;
if(s>0){
cout<<fixed;
cout.precision(5);
sqrtfunc(s);
}
else cout<<" wrong";
}



