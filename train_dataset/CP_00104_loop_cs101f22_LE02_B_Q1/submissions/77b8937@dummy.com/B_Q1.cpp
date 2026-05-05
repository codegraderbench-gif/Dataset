#include<iostream>
using namespace std;
double sqrt(double &S,double &e){
 double a=S/2;
double x1,x2;
        x1=(a+S/a)/2;
       x2=(x1+S/x1)/2;
       while  (x1-x2>e){
         
x1=(x2+S/x2)/2;
x2=(x1+S/x1)/2; }
   
 return x2;
}
int main(){
double S,e;
cin>>S>>e;
sqrt(S,e);
cout<<fixed;
cout.precision(5);
cout<<sqrt(S,e);
}
