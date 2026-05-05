#include<iostream>
using namespace std;
int binary(int n,int k){
    int B;
    for(int i=0;i<k+1;i++){
        if (n==0 && k==i){
            return 0;
        }
    }
    if (n==2 && k== 1){
        return 2;
    }
    if (n==2 && k== 0){
        return 1;
    }
    if (n==1 && k== 0){
        return 1;
    }
    if (n==1 && k== 1){
        return 1;
    }
    if(k>n){
        return 0;
    }
    if(k==n){
        return 0;
    }
    B = binary(n-1, k) + binary(n-2, k-1);
    return B;
}
int main(){
    int n;
    int k;
    cin >> n >> k;
    cout << binary(n,k);
    return 0;
}