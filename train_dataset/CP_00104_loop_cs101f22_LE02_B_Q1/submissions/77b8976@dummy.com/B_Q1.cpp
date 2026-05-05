#include<iostream>
using namespace std;
double f(double s){
double x=0.00001;
double temp;
double eps=0.001;
do{
temp = x;
x = (x+s/x)/2;
}while(abs(temp-x)>eps);
cout<<fixed;
cout.precision(5);
return x;
}
int main(){
double s;
cin>>s;
cout<<f(s);
}
