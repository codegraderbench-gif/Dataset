#include<iostream>
using namespace std;

int bin(int n, int k){
    if (n<0 || k<0 || k>(n/2)+1){
        return 0;
    }
    if(n==k && n>1 && k>1 ){
        return 0;
    }

    if(n==0 && k==0){
        return 0;
    }
     if(n==1 && k==1){
        return 1;
    }

    

     return bin(n-1,k)+ bin(n-2,k-1); 
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<bin(n,k);

    return 0;
}
