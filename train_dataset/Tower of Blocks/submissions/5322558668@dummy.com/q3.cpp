#include <iostream>
using namespace std;

int waysTower(int n, int k){
    if(n < k) return 0;
    if(n == k) return 1;
    if(k == 0 && n != 1) return 1;
    if(k == 0 && n == 1) return 0;

    return waysTower(n-1, k-1) + waysTower(n-2, k) + waysTower(n-3,k);
}

int main(){
    int n, m;
    cin >> n >> m;

    cout << waysTower(n, m) << endl;
}