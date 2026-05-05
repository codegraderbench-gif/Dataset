#include <iostream>
using namespace std;

int bstr(int n,int k){
    if(k>n) return 0;
    if(n==0 && k==0) return 1;
    if(n ==1 && k==1) return 1;
    if(n==k) return 0;

    return bstr(n-1,k) +bstr(n-2,k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    cout <<bstr(n,k);
}