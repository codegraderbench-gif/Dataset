#include<iostream>
using namespace std;

int main(){
    int n;
    cin >>n;
    int nums[n];

    for(int i=0;i<n;i++){
        int c;
        cin >> c;
        nums[i] = c;
    }

    for(int i=0;i<n;i++){
        cout << nums[n-1-i] << " ";
    }

    cout << endl;
    for(int i=1;i<n-1;i++){
        if(nums[i] > nums[i-1] && nums[i] > nums[i+1]) {
            cout << i;
        }
    }
}

