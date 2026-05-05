#include <iostream>
using namespace std;

int BinaryStrings(int n, int k){
    if(n>1 && k>1 && n<=k) return 0;
    if (n<=1 && k<=1) return 1;
    return (BinaryStrings(n-1,k) + BinaryStrings(n-2,k-1));
}

int main() {
    int n,k;
    cin>>n>>k;
    cout<< BinaryStrings(n,k)<<endl;
}