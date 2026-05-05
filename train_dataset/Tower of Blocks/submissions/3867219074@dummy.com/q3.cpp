# include <iostream>
# include <vector>
using namespace std;

int noofblocks(int n, int k){

    if (k < 0 || n <= 0) return 0;
    if(k>n) return 0;

    if (n == 1 && k == 1) return 1;
    if (n == 1 && k == 0) return 0;

    if (n == 2 && k == 1) return 0;
    if (n == 2 && k == 0) return 1;
    if (n == 2 && k == 2) return 1;

    if (n == 3 && k == 0) return 1;
    if (n == 3 && k == 1) return 2;
    if (n == 3 && k == 2) return 0;
    if (n == 3 && k == 3) return 1;

 

    return (noofblocks(n-1,k-1) + noofblocks(n-2,k) + noofblocks(n-3,k));
}

int main(){
    int n; 
    int k; cin >> n >> k;

    cout << noofblocks(n, k);
}
