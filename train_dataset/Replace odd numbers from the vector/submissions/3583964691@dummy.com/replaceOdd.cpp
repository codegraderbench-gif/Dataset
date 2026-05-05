#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> A;

    for (int i = 0; i < n ; ++i) {
        int x;
        cin >> x;
        A.push_back(x);
    }

    for (int i = n; i > 0; --i)
        cout << A[i-1] << " ";
    cout << endl;
    
    for (int i = 0; i < n; ++i)
        if (A[i]%2 == 1)
            A[i] = 0;
    
    for (int i = 0; i < A.size(); ++i)
        cout << A[i] << " ";
    cout << endl;
}