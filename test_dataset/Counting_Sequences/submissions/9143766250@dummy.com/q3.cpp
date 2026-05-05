#include<iostream>
using namespace std;
int count(int n,int k){
    if(n==1 && k==1){
        return 1;
    } if(k==1){
        return n;
    }if(n==1){
        return 1;
    }
    return(count(n-1,k)+count(n,k-1));
}
int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    cout<<count(n,k)<<endl;
}