#include<iostream>
using namespace std;
double sqroot (double S,double epsilon) {
double x0=S/2;
double x1=(x0+S/x0)/2;
while (x1-x0>epsilon) {
x0=x1;
x1=(x0+S/x0)/2;}
return x1;}
int main() {
double S;
double epsilon;
cin>>S>>epsilon;
if (epsilon<=0.01 && S>0) {
cout<<sqroot (S,epsilon);
}
else cout<<"Invalid data";
}
