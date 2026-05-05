#include<iostream>
using namespace std;

int C(int n, int k){
    if(n<2){
        return 1;
    }
    else if(k<1){
        return 1;
    }
    else{
        return (C(n-1,k)+C(n,k-1));
    }
}

int main(){
    int n,k; cin>>n>>k;
    int count=C(n,k);
    cout<<count;
}