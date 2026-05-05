#include<iostream>
using namespace std;
int collect1(int*a,int k){
    if(k=0)return a[0];
    return(a[k]+collect1(a,k-2));
}
int collect2(int*a,int k){
    if(k=1)return a[1];
    return(a[k-1]+collect2(a,k-3));
}
int collect(int*a,int n){
    return(collect1(a,n)>collect2(a,n)?collect1(a,n):collect2(a,n));
}
int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    cout<<collect(A,N-1);
}