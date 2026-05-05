#include<iostream>
using namespace std;
void readarray(int a[],int n){
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
}
void printreversed(int a[],int n){
    for(int i=n-1;i>=0;i--){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void printpeak(int a[],int n){
    for(int i=1;i<n-1;i++){
        if(a[i]>a[i-1]&&a[i]>a[i+1])cout<<i;
    }
}
int main(){
    int arr[100];
    int n;
    cin>>n;
    readarray(arr,n);
    printreversed(arr,n);
    printpeak(arr,n);
}