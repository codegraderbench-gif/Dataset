#include <iostream>
using namespace std;

int buildTower(int n, int k)
{
    if(n <= 0)
        return 0;
    else if(n == 1)
    {
        if(k == 1)
            return 1;
        else
            return 0;
    }
    else if(n == 2)
    {
        if(k == 2)
            return 1;
        else if(k == 0)
            return 1;
        else
            return 0;
    }
    else if(n == 3)
    {
        if(k == 3)
            return 1;
        else if(k == 1)
            return 2;
        else if(k == 0)
            return 1;
    } 
    return buildTower(n-1, k-1) + buildTower(n-2, k) + buildTower(n-3, k);
}

int main()
{
    int n, k;
    cin >> n >> k;
    cout << buildTower(n, k);
}