#include<iostream>
using namespace std;

int b(int n,int k){
    if(k==0 && n==0){
        return 1;
    }
    if(k==1 && n==1){
        return 1;
    }
    if(n<k){
        return 0;
    }
    return b(n-1,k)+b(n-2,k-1);

}

int main(){
    int n,k;
    cin>>n,k;
    cout<<b(n,k);
    return 0;

}