#include <iostream>
using namespace std;

int recurse(int n, int k){
    if( k == 0 && n != 0){
        return 1;
    }
    if( n == k ){
        if (n == 1 || n == 0){
            return 1;
        }else {
            return 0;
        }
    }
    return recurse(n-1,k) + recurse(n-2,k-1);
}

int main(){
    int n = 0, k = 0;
    cin >> n >> k;
    cout << recurse(n,k);
    return 0;
}