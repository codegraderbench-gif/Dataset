#include<iostream>
using namespace std;
int counting(int n,int k){
    if(k==1||n==1){return n;}
    return (counting(n-1,k)+counting(n,k-1));
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<counting(n,k);

}