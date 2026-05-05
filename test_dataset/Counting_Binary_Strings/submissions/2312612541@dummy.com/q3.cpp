#include<iostream>
using namespace std;
int binary(int n,int k)
{
    if(k==0) return 1;
    if(k==1) return n;
    if(n==k && k!=1 && k!=0) return 0;
    else return (binary(n-1,k)+binary(n-2,k-1));
}
int main()
{
    int n,k;
    cin>>n>>k;
    cout<<binary(n,k);
}