#include<iostream>
using std::cout;
using std::cin;
using std::endl;
int peak(int arr[],int n){
    int peak=-1;
    for(int i=1;i<n-1;i+=1){
        if (arr[i]>arr[i+1] && arr[i]>arr[i-1]){
            peak=i;
            break;
        }
    }
    return peak;
}
int main(){
    int n;cin>>n;
    int arr[100];
    for(int i=0;i<n;i+=1){
        int a;cin>>a;arr[i]=a;
    }
    for(int i=n-1;i>=0;i-=1){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<peak(arr,n);
}