#include<iostream>
using namespace std;

int isIncreasingDecreasing(int*A,int n){
int a,i=0,t=0;
while(i<=(n-2)){
if(A[i]<A[i+1]);
else break;
i++;
t++;
}
if(t==(n-1)) {a=1;}
int u=0;
while(i<=(n-2)){
if(A[i]>A[i+1]);
else break;
i++;
u++;
}
if(u==(n-1)) {a=2;}

if ((a!=1) &&  (a!=2)) {a=3;}
if(n==1) {a=1;}
return a;
}
int main(){
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++){
cin>>A[i];}

cout<<isIncreasingDecreasing(A,n);
}


