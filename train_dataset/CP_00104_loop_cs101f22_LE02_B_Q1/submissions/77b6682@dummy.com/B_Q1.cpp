#include<iostream>
#include<cmath>
using namespace std;

double sqrt(double s){
  double e=0.00001;
 double x0=s/3;
 double x1=(x0+s/x0)/2;

while(fabs(x0-x1)>e){
x0=x1;
x1=(x1+s/x1)/2;
}
return x0;
}
int main(){
 double s;
cin>>s;

cout<<sqrt(s);
}
