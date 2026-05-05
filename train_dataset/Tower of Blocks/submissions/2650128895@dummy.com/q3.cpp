#include<iostream>
using namespace std;

int noofways(int n, int k){
    if(n<0 || k<0) return 0;
    if(n<k) return 0;
    if(n == k+1) return 0;
    if(n==k) return 1;
    return noofways(n-1,k-1) + noofways(n-2,k) + noofways(n-3, k);
}




int main(){
    int a, b;
    cin>>a>>b;
    cout<<noofways(a,b);
}