#include <iostream>
using namespace std;
int counter(int n,int k){
    if(n>=0&&k==0)return 1;
    else if(n>=1 && k==1) return n;
    else if(n>1 && k>1 && k>=n) return 0;
    return counter(n-1, k) + counter(n-2, k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<counter(n,k);
}