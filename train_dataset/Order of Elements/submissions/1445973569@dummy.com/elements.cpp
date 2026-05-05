#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    int nums[100];
    for(int i=0; i<n; i++) {
        cin >> nums[i];
    }
    int asc = 0, des=0, equal=0;
    for(int i=n-1; i>=0; i--) {
        cout << nums[i]<<" ";
        if(i>0) {
            if(nums[i-1]==nums[i]) {
                equal ++;
            }
            if(nums[i-1]<=nums[i]) {
                asc ++;
            }
            if(nums[i-1] >= nums[i]) {
                des ++;
            }
        }
    }
    cout << endl;
    if(equal == n-1) cout << "B";
    else if(asc == n-1) cout << "A";
    else if(des == n-1) cout << "D";
    else cout << "N";
}