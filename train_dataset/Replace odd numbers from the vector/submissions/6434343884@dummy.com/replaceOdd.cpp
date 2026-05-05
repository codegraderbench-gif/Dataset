#include <iostream>
#include <vector>
using std::cout;
using std::cin;
using std::vector;
using std::endl;
int main() {
    int N; cin >> N;
    vector<int> inputArray(N, -1);
    for(int i = 0; i < N; i++) {
        int input; cin >> input;
        inputArray[i] = input;
    }
    for(int i = N-1; i > -1 ; i--) {
        cout << inputArray[i] << " ";
    }
    cout << endl;
    for(int i = 0; i < N; i++) {
        if (inputArray[i]%2 == 1) {
            inputArray[i] = 0;
        } else {
            continue;
        }
    }
    for(int i = 0; i < N; i++) {
        cout << inputArray[i] << " ";
    }
    cout << endl;
}