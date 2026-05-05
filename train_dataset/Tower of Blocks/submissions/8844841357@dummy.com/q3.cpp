#include<iostream>
using namespace std;
int T(int n,int k){
    if(n==0) return 0;
    if(T(n,0)) return 0;
    if(T(1,1)) return 1;
    if(T(2,1)) return 0;
    if(T(2,2)) return 1;
    if(T(1,2)) return 0;
    else
    return T(n,k)=T(n-1,k-1)+T(n-2,k)+T(n-3,k);
    }

int main(){
    int n,k;
    cin>>n>>k;
    cout<<T(n,k);
}