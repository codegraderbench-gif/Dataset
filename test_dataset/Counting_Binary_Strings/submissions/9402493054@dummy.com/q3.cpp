#include<iostream>
using namespace std;
int recurse(int n, int k){
    int count=0,result =0;
    if(n<k) return 0;
    if(n==1 && k==1) return 1;
    if(n==2 && k==1) return 1;
    while(n>k){
        result = recurse(n-1,k) + recurse(n-2,k-1);
        count++;
    }
    return count;
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<recurse(n,k);
}