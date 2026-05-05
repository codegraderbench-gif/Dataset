#include<iostream>
#include<cmath>
using namespace std;
int fac (int x){int fac=1;
                while(x>1){fac=fac*x;
                           x=x-1;}
                return fac; } 
int main(){
cout<<fixed;
cout.precision(6);
float a,x;
int n;
float taylor=sin(a);
int p=0,q,r,Q,R;
q=p+1;r=p+2;
int m,fac=1;
Q=fac(q);
R=fac(r);
while(p<n){taylor=taylor+pow(-1,q-1)*cos(a)*(float(pow((x-a),q))/Q)+
                         pow(-1,r-1)*sin(a)*(float(pow((x-a),r))/R);}
                                            
cout<<taylor;
}

