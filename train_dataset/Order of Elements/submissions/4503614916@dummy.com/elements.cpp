#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int nums[n];
    for(int i=0; i<n; i++) {
        cin>>nums[i];
    }
    int B[n];
    for(int i=0; i<n; i++) {
        B[i] = nums[n-i-1];
    }
    for(int i=0; i<n; i++) {
        cout << B[i] << " ";
    }
    bool asc=false, desc=false;
    for(int i=0; i<n-1; ++i) {
        if(nums[i+1]>=nums[i]) 
        asc = true;
        else {
            asc = false;
            break;
            }
    }
    for(int i=0; i<n-1; ++i) {
        if(nums[i+1]<=nums[i]) 
        desc = true;
        else {
            desc = false;
            break;
        }
    }

    if(asc && desc) {
        cout<<"B";
    }
    else if(asc) {
        cout << "A";
    }
    else if(desc) {
        cout<<"D";
    }
    else cout << "N";
    }