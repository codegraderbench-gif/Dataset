#include<iostream>
using namespace std;
// struct Memo {
//    static const int NMAX = 200;
//    bool filled[NMAX] = {};
//    int memo[NMAX];
//    bool has(unsigned i) { return filled[i]; }
//    int get(unsigned i) { return memo[i]; }
//    void add(unsigned i, int val) {
//        memo[i] = val;
//        filled[i] = true;
//    }
// };
int robbery(int arr[], int n){
    int even=0;
    int odd=0;
    for(int i=0; i<n; i=i+2){
        even+=arr[i];
    }
    for(int j=1; j<n; j=j+2){
        odd+=arr[j];
    }
    return even>odd ? even : odd;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<robbery(arr, n);
}