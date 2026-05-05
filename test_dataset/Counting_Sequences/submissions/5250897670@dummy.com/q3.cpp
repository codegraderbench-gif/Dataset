#include<iostream>
using namespace std;
int countSequences(int N,int K)
{
    if(N!=0 && K==0)
    return 1;
    else if(N==0)
    return 0;
    else
    return countSequences(N-1,K)+ countSequences(N,K-1);
}
int main()
{
    int n,k;
    cin>>n>>k;
    int ans=countSequences(n,k);
    cout<<ans;
}