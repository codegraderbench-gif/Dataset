#include<iostream>
#include<vector>

using namespace std;

int calcBS(int n, int k){
    //base case
   if(n <= k) return 0;
   if((n%2==1) && (n == (k + 1)) return 1;
    while(n>k){
    calcBS(n, k) = calcBS(n-1,k) + calcBS(n-2,k-1);
    }
    return calcBS;
}
 int main(){
    int n , k;
    cin >> n >> k ;
   if((n%2==1) && (n == (k + 1)) cout<< 1;
    

    return 0;
 }