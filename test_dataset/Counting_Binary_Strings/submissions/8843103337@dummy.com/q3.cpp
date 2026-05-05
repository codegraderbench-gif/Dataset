#include <iostream>
using namespace std;

int binary(int N,int K){
    if(N == K) return 0;
    if(N == 3 && K == 2) return 1;
    if(N == 2 && K == 1) return 2;
    if(N == 2 && K == 2) return 0;

    return binary(N-1,K) + binary(N-2,K-1);
}

int main(){
    int n,k;
    cin >> n >> k;

    cout << binary(n,k);
}