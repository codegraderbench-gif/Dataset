#include <iostream>
#include <vector>
using namespace std;
int memo[100], n;
int Solve(int i, int A[]) {
    //cout << i<< " " << memo[i]<<"\n";
    if (memo[i]==-1&&i<n-2)
        memo[i]=max(Solve(i+1,A),A[i]+Solve(i+2,A));
    //cout << i<< " " << memo[i]<<"\n";
    return memo[i];
}
int main() {
    int A[100];
    cin >> n;
    for (int i=0;i<n;memo[i]=-1,cin >> A[i++]);
    memo[n-1]=A[n-1];
    memo[n-2]=max(A[n-2],A[n-1]);
    cout << Solve(0,A);
    //for (int i=0;i<n;cout << memo[i++]<<endl);
}