#include <iostream>
using namespace std;
int CountingSequences( int n, int k) {
    if (n==1 || k==0) return 1;
    else return (CountingSequences(n-1,k) + CountingSequences(n,k-1));
}
int main() {
    int n, k;
    cin >> n >> k;
    cout << CountingSequences(n,k) << endl;
}