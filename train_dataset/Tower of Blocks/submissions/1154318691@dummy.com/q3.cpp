#include<iostream>
using namespace std;

int nocase(int n,int k){
    if(n==0 && k==0) return 1;
    if(n<0) return 0;
    return nocase(n-1,k-1)+nocase(n-2,k)+nocase(n-3,k);
}


int main(){
    int n,k;
    cin>>n>>k;
    cout<<nocase(n,k)<<endl;
}