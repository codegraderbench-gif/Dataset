#include<iostream>

using namespace std;
double getroot(double S,double epsilon){
 double x0,x1,x2;
 x0=1.5;
 x1=0;
 x2=1;
while(abs(x2-x1)>epsilon){
  x2=x1;
  x1=(x0+(S/x0))/2;
  x0=x1;
  }
return x2;
}
int main(){
double S,epsilon;  
cout<<fixed;
cout.precision(5);
cin>>S;
cin>>epsilon;
cout<<getroot(S,epsilon);
 }
