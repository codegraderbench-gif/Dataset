#include <iostream>
using namespace std;
int count (int n, int k){
    if (n==k && n!=1) return 0;
    if (n==k && n==1) return 1;
    if (n==k && n==0) return 1;
    return count(n-1,k) + count(n-2,k-1);
}
int main ()
{
    int n, k;
    cin >> n >> k;
    cout << count (n,k);
    return 0;
}
