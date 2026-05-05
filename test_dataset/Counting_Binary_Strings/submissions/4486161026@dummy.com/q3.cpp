#include<iostream>

using namespace std;

int B(int n , int k){
    if(n<0) return 0 ;
    else if (k==0) return 1;
    else if(n==1 && k ==1) return 1;
    else if (n ==0 && k==0) return 0;

    return B(n-1, k) + B(n-2, k-1);
}

int main(){
    int n ,k;
    cin >> n >>k;

    cout << (B(n,k));
}