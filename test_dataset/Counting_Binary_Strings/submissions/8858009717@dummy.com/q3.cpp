#include<iostream>
using namespace std;
int count(int n,int k){
    if(k>=n && n!=1 && k!=0){
        return 0;
    }
    else if(n<3 && k!=1 ){
    return 1;
    }
    if(n==1 && k==1){
        return 1;
    }
    return count(n-1,k)+count(n-2,k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<count(n,k);
}