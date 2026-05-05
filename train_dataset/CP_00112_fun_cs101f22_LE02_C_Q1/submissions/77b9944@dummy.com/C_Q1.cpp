#include <iostream>
using namespace std;
int isIncreasingDecreasing (int *A, int n){
int b=0,c=0;
for (int i=0;i<n-1;i++) {
if (A[i]<A[i+1]) b++ ;
else if (A[i]>A[i+1]) c++ ;
}
if (b==n-1) cout<<1;
else if (c==n-1) cout << 2;
else cout << "3";
return 4;
}
int main(){
int i,n;
cin >> n;
if ((n>=1)&&(n<25)){
int A[n];
for (i=0;i<n;i++){
cin >> A[i];
}
isIncreasingDecreasing(A,n);
}
}
