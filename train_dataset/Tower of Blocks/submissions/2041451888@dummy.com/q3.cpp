#include <iostream>
using namespace std;
int tower(int n , int k){
    if (n==k) return 1;
    if (n==k+1) return 0;
    if (n==k+2) return k+1 ;
    if (n== k+3) return k+1;
    if (k==-1) return 0;
    if (n<k) return 0;
    
    return (tower(n-1 , k-1)+tower(n-2 , k)+ tower(n-3 , k));
}

int main(){
    int n ,k ;
    cin>>n>>k ;
    cout<<tower(n,k);
}