#include<iostream>
using namespace std;

int c(int n, int k){
    if(n==1){
        return 1;
    }
    if(k==1){
        return n;
    }
    if(n==0|k==0){
        return 0;
    }

    
    return c(n-1,k)+c(n,k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<c(n,k)<<endl;
    return 0;
}
