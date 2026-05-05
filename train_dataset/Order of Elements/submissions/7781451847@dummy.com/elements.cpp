#include <vector>
#include <iostream>
using std::cout;
using std::cin;
using std::endl;
using std::vector;

int main(){
    std::vector<int> nums;
    int n, t; cin >> n;
    char f;
    for(int i=0;i<n;i++){
        cin >> t;
        nums.push_back(t);
    }
    for(int i=0;i<n-1;i++){
        if(nums[i] == nums[i+1]) f = 'B';
        else{
            f = 'N';
            break;
        }
    }
    if(f=='N'){
    for(int i=0;i<n-1;i++){
        if(nums[i] >= nums[i+1]) f = 'D';
        else{
            f = 'N';
            break;
        }
    }}
    if(f=='N'){
    for(int i=0;i<n-1;i++){
        if(nums[i] <= nums[i+1]) f = 'A';
        else{
            f = 'N';
            break;
        }
    }}
    for(int i=n-1;i>=0;i--){
        cout << nums[i] << ' ';
    }
    cout << std::endl << f;
}