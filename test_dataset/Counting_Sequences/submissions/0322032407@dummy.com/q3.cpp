#include<iostream>
using namespace std;
int p(int n , int k){
    if(k== 0 || k==n) return 1;
    return (p(n-1, k)+p(n, k-1));
}

int main(){
    int n;
    cin >> n;
    int k ;
    cin>> k;
     if(k<0 || k> n)
     cout<< "invalid";
     else
     cout<< p(n,k);
    }

