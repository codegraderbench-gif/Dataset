#include<iostream>

using namespace std;

int isIncreasingDecreasing(int *A,int n){
int k=n-1;
if (A[0]<A[1]){
for(int i=0;i<n-1;i++){
if (A[i]<A[i+1]) k--;
} 
if (k==0) return 1;
else return 3;
}
else if (A[0]>A[1]){
for(int i=0;i<n-1;i++){
if (A[i]>A[i+1]) k--;
}
if (k==0) return 2;
else return 3;
}
else return 3;
}

int main(){
int n;
cin>>n;
int A[n];
for (int i=0;i<n;i++) cin>> A[i];
cout <<isIncreasingDecreasing(A,n)<<endl;
}
