#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A ,int n){
int m,i;
cin>>m;
for(int i=0;i<m;i++){
cin>>A[i];
}
for(int j=0;j<m;j++){
if(A[i]>A[j]){
j=i+1;
return 1;
}
if(A[i]<A[j]){ 
i=j+1;
return 2;
}
if (A[i]>!A[j] && A[i]<!A[j]){
return 3;
}
}
}
int main(){
int n;x;
return isIncreasingDecreasing(x,n);
}
