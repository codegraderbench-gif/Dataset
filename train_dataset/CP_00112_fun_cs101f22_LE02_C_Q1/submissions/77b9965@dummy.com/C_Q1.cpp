#include<iostream>
using namespace std;
int isIncreasingDecreasing(int A[], int n){
if(n==1){return 1;}
for(int i=0; i<n-1; i++){if(A[i]<A[i+1])
{return 1;} }
for(int j=0; j<n-1; j++){if(A[j]>A[j+1]){return 2;}}
 return 3;
}
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0; i<n; i++){
cin>>arr[i];
}
cout<<isIncreasingDecreasing(arr,n);
return 0;
}
