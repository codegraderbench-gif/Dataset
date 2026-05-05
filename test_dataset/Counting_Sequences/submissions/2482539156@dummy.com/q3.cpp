#include<iostream>
using namespace std;
int combine(int n,int k){
    if(n==1) return 1;
    else if(k==1) return n;
    else{
        return combine(n-1,k)+combine(n,k-1);
        }
}
int main(){
    int n;
    int k;
    cin>>n>>k;
    cout<<combine(n,k);
}