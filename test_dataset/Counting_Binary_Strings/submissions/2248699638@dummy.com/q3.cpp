#include<iostream>
using namespace std;
int B(int n, int k){
    if(n==1 && k!=0){
        return 1;
    }
    if(n==2 && k==1){
        return 2;
    }
    if(n==k){
        return 0;
    }
    
    return B(n-1, k) + B(n-2, k-1);
}

int main(){
    int p ,r;
    cin>>p;
    cout<<" ";
    cin>>r;
    cout<<B(p,r);
}