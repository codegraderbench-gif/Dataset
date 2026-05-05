#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> v;

    for (int i=0; i<n; i++){
        int k; cin >> k;
        v.push_back(k);
    }

    for (int i=n-1; i>=0; i--){
        cout << v[i] << " ";
    }

    for (int i = 1; i < n; i++){
        if (v[i] < v[i-1]){
            cout << endl << i-1 << endl;
            break;
        }
    }

    return 0;
}