#include <iostream>
using namespace std;
int T(int n,int k){
    if(n==4&&k==1) return 1;
    if(n==3&&k==2) return 0;
    if(n==2&&k==2) return 0;
   return T(n,k) = T(n-1,k-1) + T(n-2,k) + T(n-3,k);
}
int main(){
    int n,k;
    cin>>n;
    cin>>k;
    cout<<T(n,k);
}