#include <iostream>
using namespace std;

int tower(int n,int k){
    if(k>n || k<0)return 0;
    if(n==1){
        return k;
    }
    if(n==2){
        if(k==0)return 1;
        if(k==1)return 0;
        if(k==2)return 1;
    }
    if(n==3){
        if(k==0 || k==3)return 1;
        if(k==1)return 2;
        if(k==2)return 0;
    }
    return (tower(n-1,k-1)+tower(n-2,k)+tower(n-3,k));
}

int main(){
    int n,k;
    cin >> n >> k;
    cout << tower(n,k);
}