#include<vector>
#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> vec(n);
    for(int i=0; i<n; i++) cin >> vec[i];

    for(int i=n-1; i>=0; i--) cout << vec[i] << " ";
    cout << endl;

    for(int i : vec) {
        if(i%2) cout << 0 << " ";
        else cout << i << " ";
    }
    return 0;
}