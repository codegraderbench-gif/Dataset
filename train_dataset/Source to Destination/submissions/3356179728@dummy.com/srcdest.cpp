#include <iostream>
using namespace std;
int tdp (int i, int n, int jumps[]) {
    int j;
    int count=0;
    while (j>=1 && j<=jumps[i]) {
    tdp(i+j, n, jumps [n-j]);
    count ++;
    }
    return count;
}
int main() {
    int n;
    cin>>n;
    int jumps [n];
    for (int i=0; i<n; i++) {
        cin>>jumps [i];
    }
    cout<< tdp (0, n, jumps)<<endl;
}