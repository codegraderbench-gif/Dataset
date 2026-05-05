#include<iostream>
#include<cmath>
using namespace std;
double sqr(double s,double eps){
double x=2,y=1;
while(fabs(y-x) > eps){
x=y;
y = double(x + double(s)/double(x))/double(2);
}
return y;
}
int main(){
double s,eps;
cin>>s>>eps;
cout<<fixed;
cout.precision(5);
cout<<sqr(s,eps);

}
