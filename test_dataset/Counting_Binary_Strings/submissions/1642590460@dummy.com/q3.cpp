#include<iostream>
using namespace std;
int count(int n, int k){
if(n==1||n==0||k==0){
    return 1;
}


int ans= count(n-1,k) + count(n-2,k-1);
}
int main(){
    int n,k;
    cin>> n,k;
    cout<< count(n,k);
}