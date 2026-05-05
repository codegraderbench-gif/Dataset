#include<iostream>
using namespace std;
int b(int n,int k)
{
    if(n==2)
    {
        return 2;
    }
    else if(k<=2)
    return (b(n-1,k)+b(n-2,k-1));
}
int main()
{
    int n,k;
    cin>>n>>k;
    cout<<b(n,k);
}