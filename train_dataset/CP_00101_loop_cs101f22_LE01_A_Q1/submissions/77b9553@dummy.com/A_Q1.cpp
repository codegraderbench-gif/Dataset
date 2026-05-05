#include<iostream>
#include<math.h>
#include<iomanip>
using namespace std;
double der(double n,int m){
if (m%4==0){return (sin(n));}
else if (m%4==1){return (cos(n));}
else if (m%4==2){return (-sin(n));}
else if (m%4==3){return (-cos(n));}
}



int main(){
double a,f=0;
double x,pi=22/7.00;
int n;
cin >> a >> x >>n;

for(int i=1;i<=n;i++){
f=f+der(a,i-1)*pow(x-a,i-1);

}

double re=fabs((f-sin(a))/sin(a));

cout << fixed<<setprecision(6)<<f;
cout<< " ";
cout << fixed<< setprecision(6)<<re;

}

