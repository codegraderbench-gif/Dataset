#include<iostream>
using namespace std;
int main(){
    int n,p;
    int sum=0;
    cin>>n>>p;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]>p){
             sum=sum+arr[i];
        }
    }
    cout<<endl;
    cout<<sum;
    
    
}
