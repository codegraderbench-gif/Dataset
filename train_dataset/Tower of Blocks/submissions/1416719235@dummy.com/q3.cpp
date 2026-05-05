#include <iostream>
using namespace std;

int countWays (int n, int k){
    if (n < 1 || k < 0) return 0;
    if (k > n) return 0;
    if (n == 1){
        if (k == 0) return 0;
        else return 1;
    }
    if (n == 2){
        if (k == 0) return 1;
        if (k == 1) return 0;
        if (k == 2) return 1;
    }
    if (n == 3){
        if (k == 0) return 1;
        if (k == 1) return 2;
        if (k == 2) return 0;
        if (k == 3) return 1;
    }
    return (countWays(n-1, k-1) + countWays(n-2, k) + countWays(n-3, k));
}

int main(){
    int n, k;
    cin >> n >> k;
    cout << countWays(n, k);
}