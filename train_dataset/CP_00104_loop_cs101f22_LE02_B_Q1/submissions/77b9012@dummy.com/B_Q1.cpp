#include<iostream>
using namespace std;
float f(int S,float epsilon){
int n=100;
float p;
float A[n+2];
A[0]=1;
for (int i=1;i<n+2;i++){
cout << fixed; 
cout.precision(5);
float t=(float)S/(float)A[i-1];
cout << fixed; 
cout.precision(5);
float u=(float)A[i-1]+(float)t;
cout << fixed; 
cout.precision(5);
A[i]=(float)u/(float)2;
if ((A[i-1]-A[i])<=epsilon && (A[i-1]-A[i])>=-epsilon) {p=A[i-1];break;}
}
cout << fixed; 
cout.precision(5);
return p;
}
int main(){
int S;float epsilon;
cin>>S>>epsilon;
float o=f(S,epsilon);
cout << fixed;
cout.precision(5); 
cout<<o;
}
