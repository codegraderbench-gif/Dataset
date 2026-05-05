#include <iostream>
using namespace std;
int B(int n, int k)
{
    if(2*k-1 > n)
    return 0;
    if(k==1)
    return n;

    return B(n-1,k) + B(n-2, k-1);
}
int main()
{
    int n, k;
    cin >> n >> k;
    cout << B(n,k);
}