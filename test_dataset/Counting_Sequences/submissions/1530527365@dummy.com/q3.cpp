#include<iostream>

using namespace std;

int C(int n,int k){
    
}

int main(){

    int n,k;
    cin>>n>>k;
    
    C(n,k)=C(n-1,k)+C(n,k-1);
    cout<<C(n,k);
}