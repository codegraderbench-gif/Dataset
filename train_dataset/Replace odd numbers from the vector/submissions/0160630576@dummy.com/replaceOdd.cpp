#include<iostream>
using std::cin; using std::cout; using std::endl;

int main(){
    int size;
    cin >> size;

    int nums[size];
    for(int i = 0; i < size; i++){
        cin >> nums[i];
    }

    for(int i =0; i < size; i++){
        cout << nums[size - i - 1] << " ";
    }
    cout << endl;
    for(int i = 0; i < size; i++){
        if(nums[i]%2 == 1){
            nums[i] = 0;
        }
        else{
            continue;
        }
    }
    for(int i = 0; i < size; i++){
        cout << nums[i] << " ";
    }
}