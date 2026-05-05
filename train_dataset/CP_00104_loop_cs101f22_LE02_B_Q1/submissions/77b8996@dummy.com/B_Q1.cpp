#include<iostream>
#include<cmath>
using namespace std;

double sq_root(double S, double epsilon){
    double x=2;
    while(fabs(x/2-S/(2*x))>epsilon){
        x = x/2+S/(2*x);
    }
    return x;
}

int main(){
    double S, epsilon;
    cin>>S>>epsilon;
    
    cout<<fixed;
    cout.precision(5);
    cout<<sq_root(S, epsilon);
}