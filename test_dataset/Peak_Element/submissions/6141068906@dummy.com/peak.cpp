#include<iostream>
#include<vector>
using namespace std;

int peak(vector<int> arr,int num) {
    for(int i=1;i<num;i++) {
        if(arr[i]>arr[i-1] && arr[i]>arr[i+1]) return i;
    }
}

void print(vector<int>arr, int num) {
    for(int i=num-1;i>=0;i--) {
        cout<<arr[i]<<" ";
    }
}

int main() {
    vector<int> arr;
    int num;
    cin>>num;
    for(int i=0;i<num;i++) {
        int a;
        cin>>a;
        arr.push_back(a);
    }
    print(arr,num);
    cout<<endl;
    cout<<peak(arr,num);
}