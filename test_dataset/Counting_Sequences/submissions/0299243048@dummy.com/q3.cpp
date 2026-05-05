#include<iostream>

using namespace std;

int count(int n, int k){
    int sum,a=0,b=0,c=0,total;
    if (n==1&&k==1)return 1;
    else if(n==1&&k!=1)return 1;
    else if(n!=1&&k==1)return n;
    else return count(n-1,k)+count(n,k-1);
    }

    int main(){
        int n,k;
        cin >> n >> k;
        cout<<count(n,k);
    }