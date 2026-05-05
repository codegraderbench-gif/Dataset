#include<iostream>
using namespace std;
int tower(int n, int k)
{
    int w=tower(n-1,k-1) + tower(n-2,k) + tower(n-3,k);
    
    return w;
}
int main()
{
    int n,k;
    cin>>n>>k;
    cout<<tower(n,k);
}