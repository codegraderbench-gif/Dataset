#include<iostream>
#include<vector>
#include<string>
using namespace std;

int countbinary(int n, int k){
    if(n%2==0 && k>n/2) return 0;
    if(n%2!=0 && k>(n+1)/2)return 0;
    if(n==1 && k==1)return 1;
    if(n==2 && k==1)return 2;
    if(n==2 && k==2)return 0;

return countbinary(n-1,k)+countbinary(n-2, k-1);
}

int main(){
    int n, k;
    cin >>n >> k;
    cout<<countbinary(n,k);
}