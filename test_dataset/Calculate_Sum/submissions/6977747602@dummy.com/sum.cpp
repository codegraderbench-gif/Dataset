#include<iostream>
using namespace std;
int main(){
    int n, arr[100], x, sum=0;
    cin >> n;
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    cin >> x;
    for(int i=n-1;i>=0; i--){
        cout<< arr[i]<<" ";
    }
    cout<< endl;
    for(int i=0; i<n; i++){
        if(arr[i]>x) sum+=arr[i];
    }
    cout<< sum<< endl;
}