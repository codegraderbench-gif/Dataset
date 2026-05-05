#include <iostream>
using namespace std;

int C(int n, int k){
    if(n==1){
        return 1;
    }
    if(k==1){
        return n;
    }
    int ans = 0;
    ans += C(n-1,k);
    ans += C(n,k-1);
    return ans;

}

int main(){
    int n;
    int k;
    cin >> n;
    cin >> k;
    int ans = 0;
    ans = C(n,k);
    cout << ans;
}