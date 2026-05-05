#include<iostream>
#include<vector>
using std::cout;
using std::cin;
int Collect(int A[],int k,int n,std::vector<int>& memo){
    if(k>=n){
        return 0;
    }
    if(memo[k]!=-1){
        return memo[k];
    }
    int include=A[k] + Collect(A,k+2,n,memo);
    int exclude=Collect(A,k+1,n,memo);
    int m;
    if(include>exclude){m=include;}
    else{m=exclude;}
    memo[k]=m;
    return memo[k];
}
int main(){
    int n;
    cin>>n;
    int A[n]={};
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    std::vector<int>memo(n+1,-1);
    int ans=Collect(A,0,n,memo);
    cout<<ans;
}