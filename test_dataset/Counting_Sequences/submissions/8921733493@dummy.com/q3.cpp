#include<iostream>
using namespace std;

int combination(int n,int k) {
    
    if(n==1&&k==1){
       int combination(n,k)=1;
    }
    while(n>1&& k>1) {
       int combination(n,k)=int combination(n-1,k)+int combination(n,k-1);
        n=n-1;
        k=k-1;
    }
    return combination(n,k);
}

 int main() {
    int n,k;
    cin>>n>>k;
    cout<<combination(n,k)<<endl;
 }

 