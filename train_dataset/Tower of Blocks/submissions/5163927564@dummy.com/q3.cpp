#include <iostream>

using namespace std;

int blocks(int a, int b)
{
    if (b == 0 || b == a) return 1;
    if (a-b == 1) return 0;
    if (b > a) return 0;
    return (blocks(a-1,b-1) + blocks(a-2,b) + blocks(a-3,b));
}

int main()
{
    int n,k;
    cin >> n >> k;
    cout << blocks(n,k) << endl;
}