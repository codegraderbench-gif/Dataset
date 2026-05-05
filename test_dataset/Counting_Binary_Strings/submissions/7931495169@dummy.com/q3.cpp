#include<iostream>
using namespace std;
int B(int n,int k){
    if(n<=1 || k<=1){
        return;
    }
    B(n-1,k)+B(n-2,k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    B(n,k);
    return 0;
}