

#include<iostream>
#include<cmath>
using namespace std;
void sqrt(double a,double b){

long long int n= 1000000;
double epsilon=0.00001;
double x[n+100];

x[0]=b;
x[1]=(b+(a/b))/2;
epsilon=0.01000;
int r;

for(int i=1;i<n;i++){
x[i+1]=(x[i]+a/(x[i]))/2;
if( x[i+1]-x[i]<0.00001)
{int r=i;
cout<<fixed;
cout.precision(5);
cout<<x[r];break;
}
}
}
int main(){
double x0,S;
double epsilon=0.01;

cin>>S>>x0;
sqrt(S,x0);
return 0;
}
