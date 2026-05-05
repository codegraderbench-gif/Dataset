#include <iostream>
using std::cin; using std::cout;
using std::endl;

int Collect (int A[] , int k, int N ) {
    if (k == N-2 || k == N-1) return Collect(A, k-2 ,N) + A[k];
    return std::max((A[k] + Collect(A,k+2, N)), (Collect(A,k+1,N)));
}

int main() {
    int N; cin >> N;
    int A[N];
    for (int i=0; i<N;i++) {cin >> A[i];}
    bool robbed[N] = {};
    int a = Collect(A , 0 , N); int b = Collect(A , 1 , N); 
    a>=b ? cout << a : cout << b;
}