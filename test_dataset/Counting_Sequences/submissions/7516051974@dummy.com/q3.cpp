#include<iostream>
using namespace std;
int count(int n, int k){
    
    if(n==1 && k==1){
        return 1;
    }
    if(n>2 && k>2) {return count(n-1, k) + count(n, k-1) ;}
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<count(n,k)<<endl;
}