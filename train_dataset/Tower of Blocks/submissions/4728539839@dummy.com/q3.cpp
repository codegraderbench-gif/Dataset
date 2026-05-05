#include <iostream>
using namespace std;
int Ways (int n, int k) {
    if (n <= k) return -1;
    if ( k <= 0 ) return -1;
    Ways (n,k ) = Ways(n-1, k-1) + Ways(n-2, k) + Ways(n-3, k);

}
int main (){
    int a,b;
    cin >> a >> b;
    cout << Ways (a,b) << endl;
    return 0;
}