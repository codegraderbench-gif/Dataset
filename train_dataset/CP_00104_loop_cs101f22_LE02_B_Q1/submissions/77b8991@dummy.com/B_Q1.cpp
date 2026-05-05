#include<iostream>
#include<cmath>
using namespace std;
float f(float S,float epsilon){
float x0=1.0;
float x1;
x1=((x0+(S/x0))/2.0);
while(fabs(x1-x0)>epsilon){
x0=x1;
x1=((x0+(S/x0))/2.0);
}
return x1;
}
int main(){
float S,epsilon;
cin>>S;
cin>>epsilon;
cout<<fixed;
cout.precision(5);
cout<<f(S,epsilon);
}
