#include <iostream>
using namespace std;

int ways(int x[],int n)
{
    unsigned long int way = 0;
    int first = x[0];
    if(n == 1) return 1;
    bool all = true;
    for(int i=0;i<n-1;i++)
    {
        if(x[i]!=1) all = false;
    }
    if (all) return 1;
    for (int i=1;i<=first;i++)
    {
        int y[n-i];
        for(int k=0;k<n-i;k++)
        {
            y[n-i-k-1] = x[n-k-1];
        }
        way += ways(y,n-i);
    }
    return way;

}
int main()
{
    int n;
    cin >> n;
    int A[n];
    for (int i = 0;i<n;i++) cin >> A[i];
    cout << ways(A,n);
}