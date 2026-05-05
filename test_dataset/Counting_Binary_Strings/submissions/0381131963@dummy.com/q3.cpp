#include <iostream>

using namespace std;

int binaryStrings(int n, int k) {
    if (k>n) return 0;
    if (k==0 || n<2) return 1;

    return binaryStrings(n-1, k)+binaryStrings(n-2,k-1);
}

int main() {
    int n,k;
    cin>>n>>k;
    cout << binaryStrings(n,k) << endl;
}