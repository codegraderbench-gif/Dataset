#include<iostream>
#include<vector>
using namespace std;

int algo(int arr[],int i, vector<int>dp){
    
    if(i>dp.size()-1){
        return 0;
    }

    if(dp[i]!=-1){
        return dp[i];
    }

    else{
        return dp[i]=max(arr[i]+algo(arr,i+2,dp),algo(arr,i+1,dp));
    }
    return 0;
}


int main(){
    int n;
    cin>>n;

    int money[n];

    for (int i=0; i<n;i++){
        cin>>money[i];
    }

    vector<int> dp(n,-1);

    cout<<algo(money,0,dp);

    return 0;
}