#include <iostream>
using namespace std;

int noOfBinaryStrings(int n, int k){
    if(k>n) return 0;
    if(n<=0 || k<0) return 0;
    if(k == 1 && n == 1) return 1;
    return noOfBinaryStrings(n-1, k) + noOfBinaryStrings(n-2, k-1);

}

int main () {
    int n, k;
    cin >> n >> k;
    cout << noOfBinaryStrings(n, k);
    return 0;
}