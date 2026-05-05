#include <iostream>
using namespace std;

int binstr(int n,int k) {
    if (k>(n+1)/2 || n<k) return 0;
    else if (k == 1) return n;

    return (binstr((n-1),k) + binstr((n-2),(k-1)));
}

int main() {
    int n,k;
    cin>>n>>k;
    cout<<binstr(n,k);
}