#include <iostream>
using namespace std;

int seq(int n, int k){
    if (n!=0 && k==0){
        return 1;
    }
    if (n==0 && k!=0){
        return 0;
    }
    if (n==1 && k==1){
        return 1;
    }

    return seq(n-1,k)+seq(n,k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<seq(n,k)<<endl;
    return 0;
}