#include<iostream>
using namespace std;
int nd(int n,int k)
{
    int count=0;
    if(n==k){count+=n;}
    else nd(n-1,k)+nd(n,k-1);
    return count;
    
}
int main()
{
    int n; int k;
    cin>>n>>k;
    cout<<nd(n,k);
}