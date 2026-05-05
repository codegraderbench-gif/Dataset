#include<iostream>
using namespace std;

int wayCount(int n, int k){
    if (n < k) return 0;
    if (n == k) return n;
    if (n == 0) return 1;
    if (k == 1) return 1;

    return (wayCount(n-1, k-1) + wayCount(n-2, k) + wayCount(n-3, k));

}
int main(){
    int h, o;
    cin >> h >> o;
    int a = wayCount (h,o);
    cout << a;
}