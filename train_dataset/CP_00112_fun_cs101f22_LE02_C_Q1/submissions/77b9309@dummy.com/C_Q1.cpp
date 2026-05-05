#include <iostream>
using namespace std;
//Final

int isIncreasingDecreasing (int *A, int n){
int ret=0;
int ctr1=0,ctr2=0;
for (int i=0; i < n-1 ; ++i){

if (A[i]<A[i+1]){ctr1=ctr1+1;}
}
for (int i=0; i < n-1 ; i++){
int ctr=0;
if (A[i]>A[i+1]){ctr2=ctr2+1;}
}
if (ctr1==n-1){ret=1;}

else if (ctr2==n-1){ret=2;}
else {ret=3;}
//cout << ctr2<<n<<ret;

cout << ret;
return ret;}

int main(){
int n,x;
cin >> n;
int A[n];
for (int i=0; i < n ; ++i){
cin>> A[i];
}
isIncreasingDecreasing(A,n);
}



