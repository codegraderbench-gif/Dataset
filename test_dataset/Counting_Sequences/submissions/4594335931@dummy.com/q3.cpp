#include<iostream>
using namespace std;
int sequences(int n, int k)
{
    if(n==1)
    {
        return 1;
    }
    if(k==1)
    {
        return n;
    }
    return (sequences(n-1,k) + sequences(n,k-1));
}
int main()
{
    int n,k;
    cin>>n>>k;
    int res=sequences(n,k);
    cout<<res<<endl;
}