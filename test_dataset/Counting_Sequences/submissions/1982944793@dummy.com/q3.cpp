#include<iostream>
using namespace std;
int c_subseq(int n,int k){
    if(n==1){return 1;}
    if(k==1){return n;}
    return c_subseq(n-1,k)+c_subseq(n,k-1);
}
int main(){
    int n,k;cin>>n>>k;
    cout<<c_subseq(n,k);
}