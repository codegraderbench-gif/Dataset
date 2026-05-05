#include <iostream>
#include <vector>
using namespace std;
void printReverse(vector<int> arr){
    int len = arr.size();
    for (int i = len -1 ; i > -1 ; i--){
       cout << arr[i] << " ";
    }
    cout<<endl;
}
void repOdd(vector<int> &arr){
    int len = arr.size();
    for(int i = 0 ; i < len ; i++){
        if(arr[i]%2 == 1){
            arr[i] = 0;
        }
    }
}
void printarr(vector<int> arr){
    int len = arr.size();
    for (int i = 0 ; i < len ; i++){
       cout << arr[i] << " ";
    }
    cout<<endl;
}
int main(){
    int len;
    cin >> len;
    vector<int> nums;
    for(int i = 0 ; i<len ;i++){
        int temp;
        cin >> temp;
        nums.push_back(temp);
    }
    printReverse(nums);
    repOdd(nums);
    printarr(nums);
}
