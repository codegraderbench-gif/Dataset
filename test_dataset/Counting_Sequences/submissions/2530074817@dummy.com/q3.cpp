#include <iostream>
using namespace std;
int count(int n,int k){
    if(k==0 || n==0) return 0;
    if(n==1) return 1;
    if(k==1) return n;
    else return count(n-1,k)+count(n,k-1);
}
int main(){
    int a,b;
    cin>>a>>b;
    cout<<count(a,b);
}