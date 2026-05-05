#include <iostream>
using namespace std;

int C(int n,int k) {
    if(k==1) {return n;}
    if(n==1) {return 1;}

    int x = C(n-1,k) + C(n,k-1);
    return x;
}

int main () {
    int n;
    int k;
    cin >> n >> k;

    int y = C(n,k);

    cout << y << endl;
}
