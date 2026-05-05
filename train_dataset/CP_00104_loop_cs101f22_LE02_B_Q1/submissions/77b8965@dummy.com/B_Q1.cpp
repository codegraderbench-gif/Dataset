#include<iostream>
int main(){
using namespace std;

int S;
cin>>S;
double xL=1, xR=5;
double epsilon=0.001;
bool flagL, flagR;
double xM;
bool flagM;
S=flagM;
flagL=xL*xL>0;
flagR=xR*xR>0;
if(flagL != flagR){
while(xR-xL>epsilon){
xM=(xL+xR)/2;
flagM=xM*xM>0;
if (flagM != flagL) xR=xM;
else if (flagM != flagR) xL=xM;
}
cout<<xL;
}
} 
