#include <iostream>
using namespace std;

int main()
{
    int n, k ;
    cin >> n >> k;
    int B(int n , int k)
    {
        if(k>=n-1)
        return 0;

        else if(n == 2 && k ==1)
        {
            return 2;
        }
        else
        {
            return B(n-1,k) + B(n-2, k-1);
        } 
    }

    cout << B(n,k);
    
}