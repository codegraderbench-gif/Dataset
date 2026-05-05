#include<iostream>
using namespace std;


int C(int n, int k){
if (n<=0 || k<0) return 0;
if (k==0) return 0;
if (n==1) return k;
else return ( C(n-1, k) + C(n, k-1));
}


int main() {
    int n,k;
    cin>>n>>k;

    cout<<C(n,k);
}