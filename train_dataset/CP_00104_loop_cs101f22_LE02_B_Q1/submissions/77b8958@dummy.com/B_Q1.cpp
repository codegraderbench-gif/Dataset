#include<iostream>
using namespace std;
double root(double S,double eps){
if(S>0){
double x=2.33456,t;
double y=(x+S/x)/2;
if(y-x>0)t=y-x;
else  t=x-y;
while(t>eps){x=y;y=(x+S/x)/2;
if(y-x>0)t=y-x;
else t=x-y;};
return x;};
}
int main(){
double a,aps;
cin>>a>>aps;
cout<<fixed;
cout.precision(5);
cout<<root(a,aps);
}
