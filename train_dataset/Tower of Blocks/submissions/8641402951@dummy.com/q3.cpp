#include<iostream>
using namespace std ;

int numof(int n,k){
     if(n=k) return k;
     if()
     


return numof(n-1,k-1)+ numof(n-2,k)+ numof(n-3,k)
}

int main() {
    int n,k ;
    cin>>n>>k ;
    cout<<numof(n,k);
}