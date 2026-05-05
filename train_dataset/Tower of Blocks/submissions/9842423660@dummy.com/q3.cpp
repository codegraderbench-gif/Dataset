#include <iostream>
using namespace std;

int tower(int n, int k){
    if(n==k)
        return 1;
    if(n<k || n == k+1 || k<0)
        return 0;
    return tower(n-1,k-1) + tower(n-2,k) + tower(n-3,k);
}

int main(){
    int n,k;
    cin >> n >> k;
    int num = tower(n,k);
    cout << num;
    return 0;
}