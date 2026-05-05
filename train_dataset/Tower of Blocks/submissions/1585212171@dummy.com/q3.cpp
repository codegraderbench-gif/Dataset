#include <iostream>

using namespace std;

int T(int n, int k){
    if (n<k) return 0;
    if(n==0) return 0;    
    int m = T(n-1, k-1) + T(n-2, k) + T(n-3, k);
    return m;
}


int main(){
    int n,k;
    cin >> n;
    cin >> k;
    cout << T(n,k);
    return 0;
}
