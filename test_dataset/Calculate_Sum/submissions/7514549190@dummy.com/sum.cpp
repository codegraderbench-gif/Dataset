#include<iostream>
using namespace std;

void rev(int arr[], int n){
    for(int i=0; i<n; i++){
    arr[i]=arr[n-i-1];
  
}}

int main(){
    int arr[100];
    int n;
    int X;
    cin >> n;
    for(int i=0; i<n; i++)cin>>arr[i];
            
    for(int i=0; i<n; i++){rev(arr,n);
       cout<<arr[i];
       cin >> X;
       if(arr[i]<X){
        arr[i]+=arr[i];
        cout<<arr[i];
       }


    }

}

   