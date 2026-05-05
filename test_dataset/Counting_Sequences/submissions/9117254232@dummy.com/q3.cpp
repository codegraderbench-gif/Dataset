#include <iostream>
using namespace std;

int n;
int k;
 int count(int n, int k) {
        if(k == 0 || n == 0){return 1;}
        return count(n-1, k) + count(n, k-1);
    }

int main(){
    int n, k;
    cin >> n;
    cin >> k;
    return count(n, k);
    cout << count(n, k);
}