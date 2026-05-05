#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;
    int nums[n];
    int asc_count = 0, desc_count = 0;
    for(int i = 0; i < n; i++){
        cin >> nums[i];
        if(i > 0){
            if(nums[i] >= nums[i - 1]){
                asc_count++;
            }if(nums[i] <= nums[i - 1]){
                desc_count++;
            }
        }
    }
    for(int i = n - 1; i >= 0; i--){
        cout << nums[i] << " ";
    }
    cout << endl;
    if((asc_count == (n - 1)) && (desc_count == (n - 1))){
        cout << "B";
    } else if(asc_count == (n - 1)){
        cout << "A";
    } else if(desc_count == (n - 1)){
        cout << "D";
    } else {
        cout << "N";
    }
}