#include <iostream>

using namespace std;
void reverse(int arr[],int x){
    for(int i=0;i<x;i++){
        cout << arr[x-1-i] << " ";
    }
}
int pkfndr(int arr[],int x){
    for(int i=0;i<x-1;i++){
        if(arr[i]>arr[i+1])return i;
    }
}


int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        arr[i]=x;
    }
    reverse(arr,n);
    cout << endl;
    cout << pkfndr(arr,n);

}