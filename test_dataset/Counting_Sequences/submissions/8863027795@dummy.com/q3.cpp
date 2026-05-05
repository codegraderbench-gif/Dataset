#include<iostream>
using namespace std ;
int c(int n,int m){
    if(m>n) return 0;
    if(n==m) return 1;
    if(m==1) return n;
    return c(n-1,m) +c(n,m-1);
}
int count(int n,int m){
    if(m==0) return 0;
    return count(n,m-1) +c(n,m);
}
int main(){
    int n , m;
    cin>> n >> m;
    cout<<count(n,m);
}