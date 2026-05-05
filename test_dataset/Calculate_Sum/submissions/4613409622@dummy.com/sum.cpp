#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    int sum=0;
    cin>>x;
    for(int j=n-1;j>=0;j--){
        cout<<arr[j]<<" ";
        if(arr[j]>x)
        sum+=arr[j];
    }    
    cout<<"\n"<<sum;
}