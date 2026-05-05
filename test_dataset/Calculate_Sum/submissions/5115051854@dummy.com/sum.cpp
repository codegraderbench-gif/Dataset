#include<iostream>
using namespace std;
int sumv(int arr[],int x,int n) {
    int sumi=0;
    for(int i=0;i<n;++i){
        if (arr[i]>x){
            sumi+=arr[i];
        }
    }
    return sumi;
}
void display(int arr[], int n){
    for (int i=n-1;i>=0;--i){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;++i){
        cin>>arr[i];
    }
    int x;
    cin>>x;
    display(arr,n);
    cout<<sumv(arr,x,n)<<endl;
}
