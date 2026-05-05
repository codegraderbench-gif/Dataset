#include<iostream>
using namespace std;
int T(int n,int k){
    if (n-k <= k){return (0);};
    return (T(n-1,k-1)+ T(n-2,k) + T(n-3,k));
}
int main() {
    cout << "";
    int n,m;
    cin >> n,m;
    cout << T(n,m);
}