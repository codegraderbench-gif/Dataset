#include<iostream>
using namespace std;
int T(int n,int k){
    int sum=0;
    if(k==0){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(2*i+3*j==n){
                    sum++;
                }
            }
        } return sum;
    }
    if(k>n){return 0;}
    if(n==k){ return 1;}
    return T(n-1,k-1)+T(n-2,k)+T(n-3,k);
}
int main(){
    int n,k;
    cin>>n>>k;
    int ans=T(n,k);
    cout<<ans;
}