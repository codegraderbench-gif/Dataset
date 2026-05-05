#include<iostream>
#include<cmath>
using namespace std;

int fact(int n){
int factorial=1;
if(n==0){
return 1;
}
for(int i=n;i>=1;i--){
factorial*=i;
}
return factorial;
}

int main(){

float a , x;
int n;
cin>>a>>x>>n;
float Fx = sin(a);

float i = x-a;

for(int Fm=1;Fm<=n;Fm++){
if(Fm%4==1){
Fx+=(pow(i,Fm)*cos(a))/fact(Fm);
}
else if(Fm%4==2){
Fx-=(pow(i,Fm)*sin(a))/fact(Fm);
}
else if(Fm%4==3){
Fx-=(pow(i,Fm)*cos(a))/fact(Fm);
}
else
Fx+=(pow(i,Fm)*sin(a))/fact(Fm);
}


float error =abs((Fx-sin(a)))/abs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<Fx<<" "<<error;



return 0;
}
