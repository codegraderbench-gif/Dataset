#include<iostream>
using namespace std;

int B(int n, int k){

    if(n < k) return 0;

    else if(n <= 1 || k <= 0) return 1;

    else return B(n-1,k) + B(n-2,k-1);
}
int main(){
    int n,m;
    cin >> n >> m;
    cout << B(n,m);
}