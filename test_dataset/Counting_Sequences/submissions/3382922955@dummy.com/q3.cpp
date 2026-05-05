#include <iostream>
using namespace std;

int c(int n, int k){
    if (k == 0) return 1;
    if (n ==1) return 1;
    
    return c(n-1,k)+c(n,k-1);
}

int main(){
    int n, k;
    cin>>n>>k;
    cout << c(n,k);
}