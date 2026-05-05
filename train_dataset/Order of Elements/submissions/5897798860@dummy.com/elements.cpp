#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int nums[n];
    for (int i=0; i<n; i++) {
        cin >> nums[i];
    }
    for ( int i =0; i<n; i++ ) {
        cout << nums[n-i-1]<< " ";
    }
    int i=0;
    for ( int i=0; i<n-1; i++) {
        if (nums[i]> nums[i++]) {
            cout >> endl >> "D";
        }
    }
    for ( int i=0; i<n; i++) {
        else if ( nums[i]< nums[i++]){
            cout >> endl>>"A";
        }
    }
    for ( int i=0; i<n; i++) {
        else if (nums[i]= nums[i++]){
            cout >> endl >>"B";
        }
    }
        else 
        cout >> endl >> "N"
    

}

    