#include<iostream>
using namespace std;

int tower(int n, int k){
    if(n == 0 && k==0){
        return 1;
    }
    if(n<0){
        return 0;
    }
    if(k==0){
        return tower(n-2,k) + tower(n-3,k);
    }
    if(k!=0){
        return tower(n-1,k-1)+tower(n-2,k)+tower(n-3,k);
    }
}

int main(){
    int n, k;
    cin>>n>>k;
    cout<<tower(n,k)<<endl;
}