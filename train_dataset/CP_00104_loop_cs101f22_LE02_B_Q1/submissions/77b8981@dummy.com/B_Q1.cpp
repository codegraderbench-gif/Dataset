#include<iostream>
using namespace std;

double f(double n,double S,double x0){
if (n<1){
return x0;
}
return ((f(n-1,S,x0)+S/f(n-1,S,x0))/2);
}

int main(){
double S,x0,epsilon;
cin>>S>>x0>>epsilon;

for(int i=0; (f(i+1,S,x0)-f(i,S,x0))>=epsilon; i++){
cout<<f(i+1,S,x0);
}
return 0;
}


