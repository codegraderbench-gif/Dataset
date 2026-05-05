#include<iostream>
using namespace std;
void reverseOrder(int arr[], int n){
    int i=0;
    while(i<n/2){
        swap(arr[i],arr[n-i-1]);
        i++;
    }
}
    int sum(int arr[], int n, float x){
        int sum=0;
        for(int i=0; i<n;i++){
        if(arr[i]>x){
            sum=sum+arr[i];
        }
        }
        return sum;
    }

int main(){
    int n;
    float x;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];

    }
    cin>>x;
    reverseOrder(arr,n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    
    cout<<sum(arr, n, x);
    
}