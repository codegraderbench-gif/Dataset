#include <iostream>
#include <vector>

using std::cout;
using std::cin;
using std::vector;
using std::endl;

int peak(int v[], int n) {
    for(int i = 1; i < n - 1; i++) {
        if((v[i] >= v[i-1])&&(v[i] >= v[i+1])) return i;
    }
}

int main() {
    int n;
    cin>>n;
    int vec[n];
    for(int i = 0; i < n; i++) {
        int num;
        cin>>num;
        vec[i] = num;
    }
    for(int j = n-1; j >= 0; j--) {
        cout<<vec[j]<<" ";
    }
    cout<<endl;
    cout<<peak(vec, n);
}