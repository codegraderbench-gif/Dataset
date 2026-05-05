#include<iostream>
using namespace std;


int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum1=0;int sum2;
    for(int i=0;i<n;i=i+2){
        sum1+=arr[i];
    }
    for(int i=1;i<n;i=i+2){
        sum2+=arr[i];
    }
    if(sum1>sum2){
        cout<<sum1;
    }
    else cout<<sum2;
}