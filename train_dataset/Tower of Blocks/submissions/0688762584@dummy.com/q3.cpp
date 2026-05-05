#include <iostream>
using namespace std;
int tower(int n, int k)
{
    if(n<0 || k<0)
    return 0;
    if(n==0 && k==0)
    return 1;
    return tower(n-1,k-1)+tower(n-2,k)+tower(n-3,k);
}
int main()
{
    int n,k=0;
    cin>>n>>k;
    cout<<tower(n,k);
}