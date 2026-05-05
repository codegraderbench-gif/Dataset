#include<iostream>
using namespace std;

int countingsequences(int n , int k){
    if (n==1) return 1;
    if (k==0) return 1;
    if (n==0) return 1;
    return ( countingsequences(n-1, k) + countingsequences(n, k-1) );
}


int main(){
    int n,k;
    cin>>n>>k;
    cout<<countingsequences(n,k)<<endl;
    return 0;
}