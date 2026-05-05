#include<iostream>
#include<cmath>
using namespace std;

double sqrt(double s, double x, double eps){
    double prev=x+1;
    double curr=x;
    while (fabs(curr-prev)>eps){
        prev=curr;
        curr=(prev + (s/prev))/2;
    }
    return curr;
}

int main (){
    double s,eps;
    cin >> s >> eps;
    cout<< fixed;
    cout.precision(5);
    cout<< sqrt(s,s/3,eps);
}