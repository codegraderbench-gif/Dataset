#include <iostream>
using namespace std;
int c(int n,int k){

    if (n==1){
        return 1;
    }
    if (k==1){
        return n;
    }
    return(c(n-1,k)+c(k,n-1));
}
int main(){
    int n,k,ans;
    cin>>n;
    cin>>k;
    cout<<c(n,k);
    return 0;
}