#include<iostream>
using namespace std;
int nways(int n, int k){
    if(n=k+1){ 
        return 0;}
    return nways(n-1,k-1)+nways(n-2,k)+nways(n-3,k);
}
int main(){
    int n,k;
    cin>>n;
    cin>>k;
    cout<<nways(n,k)<<endl;
    return 0;
}