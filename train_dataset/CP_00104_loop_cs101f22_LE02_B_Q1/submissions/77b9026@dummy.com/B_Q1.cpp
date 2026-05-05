#include<iostream>
#include<cmath>
using namespace std;

double bsqrt(int s, double eps){

double a,b;
a=1;
b=(a+(s/a))/2;
double temp;
while (fabs(a-b)>eps){
temp=b;
b=(b+(s/b))/2;
a=temp;
}

return a;
}

int main(){
int S; double e;
cin >> S >>e;
cout<<fixed;
cout.precision(5);
cout<< bsqrt(S,e);
}
