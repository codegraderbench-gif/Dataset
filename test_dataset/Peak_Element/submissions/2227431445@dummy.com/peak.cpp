#include<iostream>
using std::cin; using std::cout;using std::endl;
int main(){
    int n,arr[n];
    cin>>n;
    for(int i=0;i<n ;i++){
        cin>>arr[i];
    }
    for(int i=n-1;i>=0 ;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=1;i<n;i++){
        if (arr[i]<arr[i-1]){cout<<i-1;break;}
    }
}