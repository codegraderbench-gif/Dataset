#include <iostream>
#include <vector>
using namespace std;

int peak(vector<int> integers) {
    for (int i{1}; i<integers.size()-1; i++) {if (integers[i]>integers[i-1] && integers[i]>integers[i+1]) return i;}
}

int main() {
    int n, input;
    cin >> n;

    vector<int> integers{};
    for (int i{0}; i<n; i++) {cin >> input; integers.push_back(input);}

    for (int i{n-1}; i>=0; i--) {cout << integers[i] << " ";}
    cout << endl;

    cout << peak(integers);

    return 0;
}