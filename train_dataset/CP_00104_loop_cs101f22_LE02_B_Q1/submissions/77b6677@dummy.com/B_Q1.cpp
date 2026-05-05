#include<iostream>
#include<cmath>
using namespace std;

double fun(int s,double eps){
double x,nx;
cin>>x;
//cout<<x<<endl;
int temp;
nx=(x+(s/x))/2;
while(fabs(nx-x)>eps){

nx=(x+(s/x))/2;
temp=x;
x=nx;
}
return x;
}

int main(){
int n;
cin>>n;
double eps;
cin>>eps;
double root=fun(n,eps);

cout<<fixed;
cout.precision(5);
cout<<root;

return 0;}
