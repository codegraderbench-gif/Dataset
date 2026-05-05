#include <iostream>
using namespace std;

int Tower(int n, int k){
    if (k<0 || n<=0) return 0;
    if (n==0 && k==0) return 0;
    if (n==1 && k==0) return 0;
    if (n==1 && k==1) return 1;
    if (n==2 && k==0) return 1;
    if (n==2 && k==1) return 0;
    if (n==2 && k==2) return 1;

    return Tower(n-1,k-1) + Tower(n-2,k) + Tower(n-3,k);
    
}
int main(){
    int n,k;
    cin >> n >> k;
    cout << Tower(n,k) << endl;
}