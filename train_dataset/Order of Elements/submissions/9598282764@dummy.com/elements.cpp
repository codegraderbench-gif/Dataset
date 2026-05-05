#include <iostream>
using std::cin; using std::cout; using std::endl;

int main(){
    int n; cin >> n;
    int nums[n];
    for(int i = 0; i < n; i++) cin >> nums[i];
    for(int i = n-1; i >= 0; i--) cout << nums[i] << " ";
    cout << endl;
    char status;
    if(nums[0] == nums[1]) status = 'B';
    else if(nums[0] < nums[1]) status = 'A';
    else if(nums[0] > nums[1]) status = 'D';
    for(int i = 1; i < n; i++){
        if(status == 'B'){
            if(nums[i] > nums[i-1]) status = 'A';
            else if(nums[i] < nums[i-1]) status = 'D';
        } else if(status == 'A') {
            if(nums[i-1] > nums[i]) status = 'N';
        } else if(status == 'D') {
            if(nums[i-1] < nums[i]) status = 'N';
        }
    }
    cout << status;
    return 0;
}