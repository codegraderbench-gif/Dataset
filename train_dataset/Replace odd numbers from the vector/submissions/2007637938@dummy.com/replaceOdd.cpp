#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    if (N > 100) return -1;
    vector<int> arr;
    for (int i=0; i<N; i++) {
        int x; cin>>x; arr.push_back(x);
    }
    
    for (int i=0; i<N; i++) cout << arr[N - 1 - i] << " ";
    cout << endl;

    for (int i=0; i<N; i++) if (arr[i] % 2 == 1) arr[i] = 0;

    for (int i=0; i<N; i++) cout << arr[i] << " ";
    cout << endl;

}