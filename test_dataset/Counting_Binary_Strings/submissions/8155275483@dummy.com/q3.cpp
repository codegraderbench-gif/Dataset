#include<iostream>
using namespace std;

int B(int n, int k){
    if(n<k || (k==n-1 && n%2==0)) return 0;

    if(n==1&&k==1) return 1;
    return (B(n-1,k)+B(n-2,k-1));
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<< B(n,k);
}