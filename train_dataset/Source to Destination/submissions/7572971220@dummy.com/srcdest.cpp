#include<iostream>
using namespace std;

struct Memo {
    const static int N = 50;
    long int numForPos[N];
    bool isCalc[N] = {};

    bool has(int i) {
        return isCalc[i];
    }
    int get(int i) {
        return numForPos[i];
    }
    void add(int i, long int x) {
        numForPos[i] = x;
        isCalc[i] = true;
    }
};

long int numOfWays(const int n, const int jumps[], Memo& memo, int pos = 0) {
    long int num = 0;
    if(pos == n-1) return 1;
    if(pos > n-1) return 0;

    for(int i = 1; i <= jumps[pos]; i++) {
        if(!memo.has(pos+i)) memo.add(pos+i, numOfWays(n, jumps, memo, pos+i));
        num += memo.get(pos+i);
    }

    return num;
}

int main() {
    int n;
    cin >> n;
    int jumps[n];
    for(int i = 0; i < n; i++) cin >> jumps[i];

    Memo memo;
    cout << numOfWays(n, jumps, memo);
}