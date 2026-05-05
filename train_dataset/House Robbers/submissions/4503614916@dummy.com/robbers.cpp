#include<iostream>
using namespace std;
int Collect(int A[], int n, int k) {
    if(k==n-1) {
        return A[k];
    }
    if(k>=n-1) {
        return 0;
    }
    int include = Collect(A, n, k+2) + A[k];
    int exclude = Collect(A, n, k+1);
    return (include>exclude ? include:exclude);
}
int main() {
    int n;
    cin>>n;
    int A[n];
    for(int i=0; i<n; i++) {
        cin>>A[i];
    }
    cout << Collect(A, n, 0);
}