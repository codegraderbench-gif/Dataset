#include<iostream>
int collector(A [],int k,int n){
    if(k==0) return 0;
    int sum1=0,sum2=0;
    for(int i=0;i<n;i++){
        sum1=A[i]+sum1(A[],i+2,n);
        sum2=
    }
    if(sum1>sum2) return sum2;
    else return sum2;
}
using namespace std;
int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
  cout<<collector(A,k,n);
  return 0;
}