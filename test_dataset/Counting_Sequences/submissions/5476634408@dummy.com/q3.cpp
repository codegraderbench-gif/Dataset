#include<iostream>
using namespace std;

int count(int n, int k){
    if(n==1) return 1;
    else if(k==1) return n;
    else if(k==0) return 0;
    else return count(n-1,k)+count(n,k-1);
}

int main(){
    int n;
    int k;
    cin >> n >> k;
    cout << count(n,k);
}