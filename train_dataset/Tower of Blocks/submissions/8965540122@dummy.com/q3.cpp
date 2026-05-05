#include<iostream>
using namespace std;
int build(int n, int k){
    if(n<k) return 0;
    if(k==0){
        if(n%3==0) return 1;
        if(n%2==0) return 1;
        if(n%3==2||n%2==1) return (n-2)/3+(n-3)/2;
    }
    
    if(n<k) return 0;
    if(n==k) return 1;
    if(n-k==1) return 0;
    
    
    
    
    return build(n-1, k-1) + build(n-2, k) + build(n-3, k);
}
int main(){
    int n, k;
    cin>>n>>k;
    cout<<build(n, k);
}