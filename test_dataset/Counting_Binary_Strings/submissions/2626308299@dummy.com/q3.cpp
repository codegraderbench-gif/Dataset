#include<iostream>
using namespace std ;
int binary(int m ,int n){
    if(m/2+1<n){return 0 ;}
    else if(m==2 && n==1){return 2 ;}
    else if(m==2 && n==0){return 1 ;}
    else if(m==2 && n==2){return 0 ;}
    else if(m==1 && n==0){return 1 ;}
    else if(m==1 && n==1){return 1 ;}
    else {return binary(m-1,n)+binary(m-2,n-1) ;}
}
int main(){
    int n,k ;
    cin >> n >> k ;
    cout << binary(n,k) << endl ;
}