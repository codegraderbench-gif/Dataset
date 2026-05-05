#include <iostream>
using namespace std;

int main(){
    int arr1[100]={};
    int n; cin>>n;
    for(int i=0; i<n; ++i) cin>>arr1[i];

    for(int i= n-1; i>=0; --i) cout<<arr1[i]<<' ';
    cout<<endl;

    for(int i=1; i<n; ++i){
    if(arr1[i-1]<arr1[i] && arr1[i]>arr1[i+1]) {cout<<i; break;}
}
    
}