#include<iostream>
using namespace std;

int main(){
double a,x;
int n;
cin>>a>>x>>n;
double sin=0;
double t=x;
for(int i=1;i<=2*n;i+=2){
sin=sin+t;
t*=(((-1*x)*x)/((i+1)*(i+2)));
}
/*cout<<fixed;
cout.precision(6);
cout<<sin;*/
double sin2=0;
double t2=a;
for(int i=1;i<=2*1000000;i+=2){
sin2=sin2+t2;
t2*=(((-1*a)*a)/((i+1)*(i+2)));
}
double e=abs(sin2-sin);
double re=e/sin2;
cout<<fixed;
cout.precision(6);
cout<<sin<<" "<<re;
}
