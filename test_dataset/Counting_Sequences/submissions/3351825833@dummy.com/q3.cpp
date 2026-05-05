#include<iostream>
using namespace std;

int C(int n,int k){
    if(n==1){
        return 1;
    }
    if(k==1){
        return n;

    }
    return C(n-1, k) + C(n, k-1);


}

int main(){
    int n;
    int k;
    cin>>n;
    cin>>k;
    cout<<C(n,k);
    return 0;
}