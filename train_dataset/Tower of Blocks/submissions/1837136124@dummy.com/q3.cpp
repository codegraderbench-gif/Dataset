#include <iostream>
using namespace std;

int T(int n, int k){
 if(n == 1 && k == 1){
    return 1;
 }
 else if(n==3 && k==0){
    return 1;

 }else if(n == k){
    return 1;

 }
 else if(n==2 && k==0){
    return 1;
 }
 else if(n<k){
    return 0;
 }
 else if(n<=0){
    return 0;
 }
 else if( n> k+5 ){
    return 0;
 } else if( n > 0 && k== -1 ){
    return 0;
 }
 else { return T(n-1,k-1)+ T(n-2,k) + T(n-3,k);
 }
}

int main(){
int n,k;
cin >> n>>k;
cout<< T(n,k);


}