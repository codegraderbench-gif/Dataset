#include<iostream>
#include<cmath> 
using namespace std;
double f(double S,double x0){
double x1=(x0+S/x0)*0.5;
double *p=&x0;
double *q=&x1;
while(x1>x0){
*p=x1;
*q=(x1+S/x1)*0.5;
if(*p>*q)break;
}

while(x0-x1>0.01){
*p=x1;
*q=(x1+S/x1)*0.5;

}return x1;
}
int main(){
double S,x0;
cin>>S>>x0;
if(x0<pow(S,0.5) x0=pow(S,0.5)+1;
cout<<fixed;
cout.precision(5);
cout<<f(S,x0);
}

