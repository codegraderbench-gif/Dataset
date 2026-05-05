#include <iostream>
using namespace std;
int c(int n,int k){
    if(n==1 || k==0) return 1;
    return (c(n,k-1)+c(n-1,k));
}
int main(){
    int k,n;
    cin >> n>>k;
    int sum=c(n,k);
    cout<<sum<<endl;
}