#include <iostream>
#include <vector>
using namespace std;
int main(){
    int N;
    cin >> N;
    vector<int> list(N);
    int c, i = 0;
    for (; i < N;){
        cin >> c;
        list[i] = c;
        ++i;
    }
    for (int k = 0; k < N; ++k) cout << list[N-k-1] << " ";
    cout << endl;
    for (int k = 0; k < N; ++k){
        if (list[k]%2 != 0) list[k] = 0;
    }
    for (int k = 0; k < N; ++k) cout << list[k] << " ";
}
