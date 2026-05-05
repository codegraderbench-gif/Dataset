#include <iostream>
using namespace std;

int B(int n, int k)
{
    if(k == 1)
        return n;
    
    if (n % 2 != 0)
    {
        if (k == (n+1)/2)
            return 1;
    }
    
    if (n % 2 == 0)
    {
        if (k == n/2)
            return k + 1;
    }
   
    if (n - k < 2)
        return 0;

    return B(n-1, k) + B(n-2, k-1);
}

int main()
{
    int n, k;
    cin >> n >> k;

    cout << B(n, k) << endl;

    return 0;
}