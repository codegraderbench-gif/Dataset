#include<iostream>
using namespace std;
int seq(int n, int k){
    if((n<=0)||(k<=0)){
        return 0;
    }
    if(n==1){
        return 1;
    }
    if((k==1)&&(n!=1)){
        return n;
    }

    return seq(n-1,k)+seq(n,k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    int a= seq(n,k);
    cout<<a<<endl;
}