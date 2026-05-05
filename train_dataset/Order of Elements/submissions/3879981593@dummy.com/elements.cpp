#include <iostream>
using namespace std;
int main() {
    int n;
    int nums[n]; 
    cin >> n;
    for (int i=0; i<n; ++i) {
        cin >> nums[i];
    }
    for (int i =0; i<n/2; ++i){ 
    swap(nums[i],nums[n-i-1]);
    } 
    for (int i=0;i<n; ++i){
        cout << nums[i]<< " ";
    }
    for(int i=0; i<n-1; ++i){
        if (nums[i]<nums[i+1]){
            cout << "A";
        
    }
    
        if (nums[i]>nums[i+1]){
            cout << "D";
        
    }
    
        if (nums[i]=nums[i+1]){
            cout << "B";
        
        }
    }
    }
    
