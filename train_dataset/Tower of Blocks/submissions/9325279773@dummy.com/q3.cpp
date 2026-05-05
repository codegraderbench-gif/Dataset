#include<iostream>
using namespace std;
int lego(int n){
    if (n==1){return 0;}
    if (n==2){return 1;}
    if (n==3){return 1;}
    return lego(n-2)+lego(n-3);
}
int tower(int n,int k){
    if (k==0){return lego(n);}
    if (k==n){return 1;}
    if (k==n-1){return 0;}
    if (k==n-2){return n-1;}
    if (k==n-3){return n-1;}
    return tower(n-1,k-1)+tower(n-2,k)+tower(n-3,k);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<tower(n,k)<<endl;
}