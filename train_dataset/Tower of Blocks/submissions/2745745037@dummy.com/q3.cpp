#include <iostream>

using namespace std;

int BlockTower(int n, int k){
    if(n < 0) return 0;
    if(n == 0){
        if(k > 0) return 0;
        if(k == 0) return 1;
    }
    if(n == 1){
        if(k > 1 || k == 0) return 0;
        if(k == 1) return 1;
    }
    if(n == 2){
        if(k > 2 || k == 1) return 0;
        if(k == 2 || k == 0) return 1;
    }
    if(k == 0) return (BlockTower(n - 2, 0) + BlockTower(n - 3, 0));

    return (BlockTower(n - 1, k - 1) + BlockTower(n - 2, k) + BlockTower(n - 3, k));
}

int main(){
    int n, k;
    cin >> n >> k;

    cout << BlockTower(n, k);
}