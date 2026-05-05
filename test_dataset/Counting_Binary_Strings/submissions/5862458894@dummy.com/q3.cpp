#include <iostream>
using namespace std;
int BinStr(int n, int k) {
    
    if(k==1)
        return n;
    if(k==n)
        return 0;
    return (BinStr(n-1,k) + BinStr(n-2,k-1));
}
int main(){
    int n,k;
    n=k=0;
    cin >> n >> k;
    cout << BinStr(n,k);
    return 0;
}