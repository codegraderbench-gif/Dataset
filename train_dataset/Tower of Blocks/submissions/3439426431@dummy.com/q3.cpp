#include<iostream>
using namespace std;
int ways(int n,int k){
    if(n==k || (n==1 && k==0) || (n==3 && k==0)|| (n==2 && k==0)) return 1;
    else if(k>n || n<=0 || k<=0) return 0;
    else return ways(n-1,k-1)+ways(n-2,k)+ways(n-3,k);
    }

int main(){
    int n,k;
    cin>>n>>k;
    cout<<ways(n,k);
}