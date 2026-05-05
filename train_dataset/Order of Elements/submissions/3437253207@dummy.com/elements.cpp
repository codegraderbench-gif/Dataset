#include<iostream>
using namespace std;
void reverseArray(int array[], int sz){
    int start=0;
    int end=sz-1;
    while(start<end){
    swap(start,end);
    start++;
    end--;
}
}
int main(){
    int n;
    int nums[n];
    for(int i=0; i<n; i++){
        cin >> nums[i];
    }
    for(int i=0; i<n; i++){
        if(nums[i]==nums[i+1]){
            cout<< "B" << endl;
        }
        else if(nums[i]<=nums[i+1]){
            cout << "A" << endl;
        }
        else if(nums[i]>=nums[i+1]){
            cout << "D" << endl;
        }
        else 
        cout << "N" << endl;
    }
reverseArray(nums,n);
for(int i=0; i<n; i++){
    cout<< nums[i];
}
return 0;
}






