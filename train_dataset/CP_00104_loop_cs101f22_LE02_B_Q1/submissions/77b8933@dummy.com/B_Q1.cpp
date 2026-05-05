#include<iostream>
#include<cmath>
using namespace std;
double squareroot(double S, double epsilon) {
float x=S;
float _x;
do {
_x = (x + S/x)/2;
float xx =(_x + S/_x)/2;
x = _x;
_x=xx;
}
while (fabs(_x -x)>epsilon);
return x;
}
int main() {
double a,b;
cin>>a>>b;
cout << squareroot(a,b);
}
