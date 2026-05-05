#include<iostream>
using namespace std;
int count=0;
int B(int n, int k){
    if (k>n) return 0;
    if (k=n==0) return 0;
    if (k=n){
     return 1;
    }
    return (B(n-1,k) + B(n-2,k-1));
    

}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<B(n,k);
}