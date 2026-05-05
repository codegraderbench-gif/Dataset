#include <iostream>
using namespace std;

int countbinary(int n, int k){
    if ((n+1)/2 < k) return 0;
    if (k==0) return 0;
    if (k==1) return n;
    if (n==0) return 0;
    if (n==1) return 1;

    return countbinary(n-1,k)+countbinary(n-2,k-1);

}

int main(){
    int n, k;
    cin >> n >> k;
    cout << countbinary(n, k);
}