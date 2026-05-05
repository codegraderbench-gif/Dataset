#include <iostream>

using namespace std;

int com(int n,int k){
    int a = 0;
    if(n==1) { a=1 ;
    return a;
    }
    if(k==1) {a=n ;
    return a ;
    }
    a = com(n-1, k) + com(n,k-1) ;
     return a ;
}
int main(){
    int n , k ;
    cin>>n ;
    cin>>k ;
    int count= com(n,k);
    cout<<count;
}