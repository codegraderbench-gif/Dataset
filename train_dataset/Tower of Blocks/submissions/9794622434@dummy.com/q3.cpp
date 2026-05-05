#include <iostream>
using namespace std;

int buildTower(int n, int k){
    if(n < k) return 0;
    if(n == k) return 1;
    if(n > k) return k;


    return buildTower(n-1,k-1) + buildTower(n-2,k) + buildTower(n-3,k);
}

int main(){
    int n, k;
    cin >> n >> k;
    cout << buildTower(n,k);
}