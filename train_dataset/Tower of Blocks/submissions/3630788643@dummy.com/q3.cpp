#include <iostream>

using namespace std;

int tower(int n, int k){
    if(k>n){
        return 0;
    }
    if(n==0){
        return 0;
    }
    if(k==0 && n == 3){
        return 1;
    }
    if(k==0 && n==2 ){
        return 1;
    }
    if(k==0 && n==1){
        return 0;
    }
    if(k==0){
        return tower (n-2,k) + tower(n-3,k);
    }
    if(n==k){
        return 1;
    }
    if(k==n-1){
        return 0;
    }
    if(k==n-2){
        return k+1;
    }
    if(k==n-3){
        return k+1;
    }
    return tower(n-1,k-1) + tower(n-2,k) + tower(n-3, k);
}

int main(){
    int n, k;
    cin >> n >> k;

    cout << tower(n,k);
    return 0;
}