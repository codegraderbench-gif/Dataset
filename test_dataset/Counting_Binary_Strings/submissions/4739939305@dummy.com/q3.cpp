#include <iostream>
using namespace std ;

int binarystrings(int n , int k){
    if(n<k){
        return 0 ;
    }
    if(n==k){
        return 0 ;
    }
    if(n==1){
        return 1 ;
    }
    if(k==1){
        return n ;
    }
    return binarystrings(n-1,k)+binarystrings(n-2,k-1) ;
}
int main(){
    int n , k ;
    cin >> n >> k ;
    cout << binarystrings(n,k) << endl ;
}