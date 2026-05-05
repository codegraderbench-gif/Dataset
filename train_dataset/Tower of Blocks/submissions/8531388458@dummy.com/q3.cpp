#include <iostream>
using namespace std;

int count(int n, int k){
    if(n <=0) return 0;
    if(k>n) return 0;
    if(n-1 == k) return 0;
    if(k<0) return 0;
    if(n == k) return 1;
    if(n == k + 2) return n - 1;

    return count(n-1, k-1) + count(n-2, k) + count(n-3, k);
}

int main(){
    int n, k;
    cin >> n >> k;
    cout << count(n, k);
}