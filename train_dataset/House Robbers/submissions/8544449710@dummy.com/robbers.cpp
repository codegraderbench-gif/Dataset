#include<iostream>
#include<vector>
using namespace std;

vector<int> memo;

int Collect(int A[],int k,int n)
{
    if(k>=n) return 0;
    if(memo[k]!=-1) return memo[k];
    int a=A[k]+Collect(A,k+2,n);
    int b=Collect(A,k+1,n);

    memo[k]=(a>b? a:b);
    return memo[k];
}
int main()
{
    int n;
    int A[100];
    cin>>n;
    for(int i=0;i<n;i++) cin>>A[i];
    memo.resize(n+1,-1);
    cout<<Collect(A,0,n);
}