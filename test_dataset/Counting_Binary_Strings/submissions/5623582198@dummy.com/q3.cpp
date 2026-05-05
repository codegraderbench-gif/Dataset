#include<iostream>
using namespace std;

int b(int n, int k)
{
    if(n<k)
    return 0;
    if((n>1 && k>1) && n==k)
    return 0;
    if(n<=1 && k<=1)
    return 1;
    int a=b(n-1,k)+ b(n-2,k-1);
    return a;
}

int main()
{
    int n,k;
    cin>>n>>k;
    cout<<b(n,k)<<endl;
}