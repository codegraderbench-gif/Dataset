#include <iostream>
#include <string> 
using namespace std ;


string B(int n , int k ){
    if(n == 1 ){
        string = "" ;
        for(int i = 1 ; i <= n ; i++){
            if(i == n){
                string = string + "1" ;
            }
            else string = string + 0 ;
        }
        return string ;
    }
    if(n <= 0){ string = ""
        for(int i = 1 ; i <= n ; i++){
            if(i == 1){
                string = string + "1" ;
            }
            else string = string + "0" ;
        }
        return string ;
    
       
    }

    cout <<  B(n, k) = B(n-1, k) + B(n-2, k-1) ;
    return B(n, k) = B(n-1, k) + B(n-2, k-1) ;
}








int main(){
    int n, k ;
    cin >> n >> k ;
     cout << B(n , k) ;
}