#include <iostream>
using namespace std;
int C(int i, int j) {
    int p;
    if (i==1) return 1;
    if (j==1) return i;
    return C(i-1,j)+C(i,j-1);
}

int main() {
    int n,k;
    cin>>n>>k;
    cout<<C(n,k);
}