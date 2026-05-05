#include<iostream>
using namespace std;
int B(int n, int k){
    if(n==k && k!=1){
        return 0;
    }
    else if(k==1){
        return n;
    }
    return (B(n-1,k)+ B(n-2,k-1));
}
int main(){
    int n,k;
    cin>>n>>k;
    int b=0;
    b=B(n,k);
    cout<<b<<endl;
}