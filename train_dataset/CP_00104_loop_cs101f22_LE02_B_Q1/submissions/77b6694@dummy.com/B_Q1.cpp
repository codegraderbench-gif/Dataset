#include<iostream>
#include<cmath>
using namespace std;

double approx_sqrt(double S){
double x = 1, eps = 10E-6;
while((fabs(S/x - x))*0.5>eps){
	x = (x + S/x)*0.5;
} 
return x;
}

int main(){
double S; cin>>S;
cout<<fixed;
cout.precision(5);
cout<<approx_sqrt(S);
}
