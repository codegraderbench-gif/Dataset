#include <iostream>
using namespace std;

int tower(int n,int k){
    while (n>=0 && k>=0){
    if(n<k) return 0;
    if(k==0 && n>1 && n<7) return 1;
    if(n==k) return 1;
    return (tower(n-1,k-1)+tower(n-2,k)+tower(n-3,k));
    }
}

int main(){
    int n,k;
    cin >> n >> k;
    cout << tower(n,k);
}