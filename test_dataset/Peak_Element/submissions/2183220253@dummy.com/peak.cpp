#include <iostream>
using namespace std;

int main(){
    int NMAX = 100; int n; cin >> n;
    int Array[NMAX];
    for (int i = 0; i < n; i++) {
        cin >> Array[i];
    }
    for (int i = n-1; i >=1; i--) {
        cout << Array[i] << " ";
    }
    cout << Array[0] << "\n";

    for (int i = 1; i < n-1; i++) {
        if (Array[i] > Array [i-1] && Array[i] > Array [i+1]) cout << i;
    }
}