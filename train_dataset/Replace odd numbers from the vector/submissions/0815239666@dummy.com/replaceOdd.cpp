#include<iostream>
using namespace std;
void reverse(int arr[],int n){
    for(int i=0; i<n; i++){
        cout<<arr[n-1-i]<<" ";
        
    }
    cout<<endl;
}
void replaceOdd(int arr[],int n){
    for(int i=0; i<n; i++){
        if(arr[i]%2!=0){
         cout<<"0"<<" ";
        }
        else{
            cout<<arr[i]<<" ";
        }
       
    }
    
}
int main(){
    int n;
    cin>>n;
    int arr[100];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    reverse(arr,n);
    replaceOdd(arr,n);
}