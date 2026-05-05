#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n, i=1;
float a, x, f=1, e=sin(a);
cin>>a>>x>>n;
for(i=1;i<n;i++){
f=f*i;
if(i%4==1) {e+=(cos(a))*pow((x-a),i)/f;}
else if(i%4==2) {e+=(-sin(a))*pow((x-a),i)/f;}
else if(i%4==3) {e+=(-cos(a))*pow((x-a),i)/f;}
else {e+=(sin(a))*pow((x-a),i)/f;}
}
cout<<fixed;
cout.precision(6);
cout<<e<<" "<<(fabs(e-sin(a))/fabs(sin(a)));
}

