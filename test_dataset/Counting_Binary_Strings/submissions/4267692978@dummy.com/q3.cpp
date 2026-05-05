#include <iostream>
using namespace std;
int CountBinary(int n, int k){
    if(n==1){
        return 1;
    }
    if(n==2 && k==1){
        return 2;
    }
    if(n==2 && k==0){
        return 1;
    }
    if(k==1){
        return n;
    }
    if(k==0){
        return 1;
    }
    if(k>n){
        return 0;
    }
    if(k==n &&k!=1 && k!=0){
        return 0;
    }
     return CountBinary(n-1,k)+CountBinary(n-2,k-1);

}
int main(){
    int n,k;
    cin>>n>>k;
    int cb=CountBinary(n,k);
    cout<<cb;
}