#include <iostream>
#include <vector>
using namespace std;

void printreverse ( const vector<int>& arr ) {
    for ( auto p=arr.end()-1, q=arr.begin(); p>=q; p-- ) cout << *p << " ";
    cout << endl;
}

int peakindex ( const vector<int>& arr ) {
    for ( auto p=arr.begin()+1, q=arr.end()-1; p<q; p++ )
        if ( *p > *(p+1) ) return p-arr.begin();
    return -1;
}

int main () {
    int n;
    cin >> n;
    int k;
    vector<int> arr = {};
    for ( int i=0; i<n; i++ ) {
        cin >> k;
        arr.push_back(k);
    }
    printreverse (arr);
    cout << peakindex(arr) << endl;
    return 0;
}