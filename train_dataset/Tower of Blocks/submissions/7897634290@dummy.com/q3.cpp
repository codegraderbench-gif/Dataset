#include<iostream>
using namespace std;

int ways(int a, int b)
{
    if (a == 1 && b == 0)
    { return 0;}
    if (a == 1 && b == 1)
    { return 1;}
    if (a == 2 && b == 0)
    { return 1;}
    if (a == 2 && b == 1)
    { return 0;}
    if (a == 2 && b == 2)
    { return 1;}
    if (a == 3 && b == 0)
    { return 1;}
    if (a == 3 && b == 1)
    { return 2;}
    if (a == 3 && b == 2)
    { return 0;}
    if (a == 3 && b == 3)
    { return 1;}
    if (b > a)
    {return 0;}
    if (b < 0)
    {return 0;}

    return (ways(a-1,b-1)+ways(a-2,b)+ways(a-3,b));
}
int main()
{
    int n, k;
    cin >> n >> k;
    cout << ways (n,k);
    
}