#include <iostream>
#include <vector>
using std::cin; using std::cout; using std::vector;

int max(int a, int b) {
    return ((a > b) ? a : b);
}

int Collect(int A[], int N, vector<int>& memo, int k = 0){
    if(k >= N) return 0;
    if(memo[k] != -1) return memo[k];
    memo[k] = max(A[k] + Collect(A, N, memo, k+2), Collect(A, N, memo, k+1));
    return memo[k];
}

int main(){
    int N; cin >> N;
    int A[N];
    vector<int> memo(N, -1);
    for(int i = 0; i < N; i++) cin >> A[i];
    cout << Collect(A, N, memo);
}