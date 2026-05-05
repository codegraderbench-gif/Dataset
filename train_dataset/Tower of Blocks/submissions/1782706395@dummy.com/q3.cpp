#include<iostream>
using namespace std;
int T(int n, int k){
    if(k==0 && n==0)
        return 0;
    if(n==k){
        return 1;
    }
    if(n==k+1){
        return 0;
    }
    if(n==k+2 || n==k+3){
        return k+1;
    }
    if(k==0){
        return(T(n-2,k)+T(n-3,k));
    }
    if(n==0){
        return 0;
    }
    return(T(n-1, k-1) + T(n-2, k) + T(n-3,k));
}
int main(){
    int n, k;
    cin>>n>>k;
    cout<<T(n, k)<<endl;
}