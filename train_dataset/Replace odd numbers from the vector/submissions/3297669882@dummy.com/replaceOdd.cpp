#include <iostream>
#include <vector> 

using namespace std;

int main() {
    int n = 0;
    cin >> n;
    std::vector<int> v(n);
    
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for(int i = n - 1; i >= 0; i--) {
        cout << v[i] << ' ';
    }
    cout << endl;

    for(int& x : v) {
        if(x % 2 == 1){x = 0;}
    }

    for(const int& x : v) {
        cout << x << ' ';
    }
}
