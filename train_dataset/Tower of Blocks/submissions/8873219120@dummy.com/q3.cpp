#include <iostream>
using namespace std;
int ans(int n, int k) {
    if(n==k) {
        return 1;
    }
    if( n<=0 || k<0) {
        return 0;
    }
    
    return ans(n-1,k-1) + ans(n-2,k) + ans(n-3,k);
}

int main() {
    int n,k;
    cin >> n >> k;
    cout << ans(n,k);

}