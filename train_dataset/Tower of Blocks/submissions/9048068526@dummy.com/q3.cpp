#include<iostream>
using namespace std;
int ways(int n , int k){
    if (n==0) return 0;
    if (n==1,k==0) return 0;
    if (n==1,k==1) return 1;
    if (n==2, k==1) return 1;
    if (n==2, k==0) return 1;
    if (n==3, k==0) return 1;
    if (n==3,k==1) return 3;
    if(n==3,k==2) return 3;
    if (n==1,k==1) return 1;
    if (n==2,k==2) return 2;
    if(n==3,k==3) return 4;
    if (n<k) return 0;
    
    return ways(n-1, k-1) + ways(n-2, k) + ways(n-3, k);
}
int main(){
int n, k;
cin >> n >> k ;
cout << ways(n,k) << endl;
}


