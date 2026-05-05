#include<iostream>
using namespace std;
int build(int n,int k){
    if(k<=2&&k>=0||n<=2&&n>=0){
        return 1;
    }
    if(k>2&&n>1){
          return build(n-1,k-1)+build(n-2,k)+build(n-3,k);
        }
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<build(n,k);
}