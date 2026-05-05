#include <iostream>
using namespace std;

int T(int n, int k){

    if(k == n){
        return 1;
    }
    if (n<k){
        return 0;
    }
    
    if ((n-k) == 1){
        return 0;
    }
    if ((n-k) == 2 && k==1){
        return 2;
    }
    if ((n-k) == 3 && k==1){
        return 3;
    }
    if (k == 0){
        return 1;
    }
    return (T(n-1, k-1) + T(n-2,k) + T(n-3,k));
}

int main(){
    int n , k; 
    cin >> n >> k;
    cout << T(n,k);
    return 0;
}