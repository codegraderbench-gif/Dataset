#include<iostream>
using namespace std;
int main(){
int n,k;
cin>>n>>k;
int combination(int n, int k) {
if(k == 0 || k == n) return 1;
return (combination(n-1,k-1) + combination(n-1,k));
}
}