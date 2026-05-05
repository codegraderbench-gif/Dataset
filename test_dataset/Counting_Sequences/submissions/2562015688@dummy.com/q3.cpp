#include<iostream>
using namespace std;
int res =0;
int counting(int n,int k){
    if(n==1){return 1;}
    if(k==1){return n;}
    
    res=counting(n-1,k)+counting(n,k-1);
    return res;
}



int main(){
    int n;cin>>n;
    int k;cin>>k;
    cout<<counting(n,k);

}