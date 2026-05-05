#include <iostream>
using namespace std;
int counting(int n,int k){
    if(k==1){return n;}
    if(k==0){return 1;}
    if(n==k){return 0;}
    return counting(n-1,k)+counting(n-2,k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<counting(n,k);
}