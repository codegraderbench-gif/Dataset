#include<iostream>
using namespace std;

int ways(int n, int k)
{
    if(k==0)
    {
        if(n==1) return 0;
        if(n==2) return 1;
        if(n==3) return 1;
        if(n>3) return(ways(n-2, k)+ways(n-3, k));
    }
    if(k==1)
    {
        if(n==1) return 1;
        if(n==2) return 0;
        if(n==3) return 2;
    }
    if(k==2)
    {
        if(n==1) return 0;
        if(n==2) return 1;
        if(n==3) return 0;
    }
    if(k==3)
    {
        if(n==1) return 0;
        if(n==2) return 0;
        if(n==3) return 1;
    }
    int b=ways(n-1, k-1)+ways(n-2, k)+ways(n-3, k);
    return b;
}
int main()
{
    int a, b;
    cin>>a>>b;

    int ans=ways(a, b);
    cout<<ans;

}