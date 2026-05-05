#include<iostream>
#include<math.h>
using namespace std;
unsigned long long int fac (int y) {unsigned long long int r=1;int i=1;
while (i<=y) {r=r*i;i=i+1;}
return r;}
int main(){
int n;float a,x;
cin>>a>>x>>n;
int i=1;
float sum=sin(a);
while (i<n && i<=35) {
if (i%4==0) {sum = sum + (pow((x-a),i)*(sin(a)))/fac(i);i=i+1;}
else if (i%4==1) {sum = sum + (pow((x-a),i)*(cos(a)))/fac(i);i=i+1;}
else if (i%4==2) {sum = sum - (pow((x-a),i)*(sin(a)))/fac(i);i=i+1;}
else if (i%4==3) {sum = sum - (pow((x-a),i)*(cos(a)))/fac(i);i=i+1;}
}
float ea;
if (sum>sin(a)) {ea = (sum-sin(a))/sin(a);}
else {ea = (sin(a)-sum)/sin(a);}
cout << fixed;
cout.precision(6);
cout << sum <<" "<<ea;}
