#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n; cin>>n;
    int A[n];
    for(int i=0;i<n;i++)
        cin>>A[i];

    vector<int> dp(n,-1);
    dp[0]=A[0];
    for(int i=1; i<n; i++){
        int pick=A[i];
        if(i>=2)
            pick+=dp[i-2];
        int notPick=dp[i-1];

        dp[i]=max(pick, notPick);
    }
    cout<<dp[n-1];
}