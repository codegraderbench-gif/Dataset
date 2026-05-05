#include<iostream>
using namespace std;
int main(){
double eps;
double s;
cin>>s;cin>>eps;
double x0=4.0;
double x1=(x0+(s/x0))/2.0;
double x2=(x1+(s/x1))/2.0;
while(abs(x2-x1)>=eps){x1=x2;
x2=(x1+(s/x1))/2.0;
}cout.fixed;
cout.precision(6);
cout<<x2;
}
