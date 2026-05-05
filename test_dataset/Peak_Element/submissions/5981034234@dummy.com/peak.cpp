#include<iostream>
using namespace std;
int main(){
    int numInt; cin>>numInt;
    int arr[numInt];
    for(int i =0 ; i<numInt; i++){
        int inp; cin>> inp;
        arr[i] = inp;
    }
    for(int i = numInt -1 ; i>= 0; i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i = 1; i<numInt-1; i++){
        if(arr[i]>arr[i-1]&&arr[i]>arr[i+1]) cout<<i;
    }
}
