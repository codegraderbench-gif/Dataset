#include<iostream>
using namespace std;
int main(){
    
    int n;
    cin >>n;
    int arr[n];
    int brr[n] = {};
    
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cin>>x;
    for (int i=0;i<n;i++){
        brr[n-1-i]=arr[i];
        }
    for(int i=0 ; i<n ; i++){
        cout<<brr[i]<<" ";
    }
     int sum =0;
    for (int i=0;i<n;i++){
        sum = sum + arr[i];

    }
    cout<<sum;
}

