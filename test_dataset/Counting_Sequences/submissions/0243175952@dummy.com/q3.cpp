#include<iostream>
using namespace std;

int count(int n,int k){
    if(n==2 && k!=1)return k+1;
    else if(n!=1 && k==2)return n*(n+1)/2;
    else if(n==1 || k==1)return 1;
    else return count(n-1,k)+count(n,k-1);
}
int main(){
    int n,k;
    cin >> n >> k;
    cout << count(n,k);
    return 0;
}