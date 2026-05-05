#include <iostream>
using namespace std;

int seq(int n, int k){
    int s=0;
    if (n==1){
        s+=1;
        return s;
    }
    for (int n; n>0; n--){
        s=seq(n-1,k)+seq(n,k-1);
        return s;
    }
}

int main() {
    int n,k;
    cin >> n >> k;
    cout << seq(n,k);
}