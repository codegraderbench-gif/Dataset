#include<iostream>
#include<cmath>
using namespace std;

int main(){
double s,x1,x2,eps;
cin>>s>>eps;
x1=s/2;
x2=(x1+(s/x1))/2;
while(fabs(x2-x1)>eps){
x1=x2;
x2=(x1+(s/x1))/2;
}
cout<<fixed;
cout.precision(5);
cout<<x2;

return 0;
}
