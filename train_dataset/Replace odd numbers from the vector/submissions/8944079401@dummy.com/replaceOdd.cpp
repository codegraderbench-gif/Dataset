#include<iostream>
using namespace std;
int main(){
    int arr[100];
    int a;
    cin>>a;
    for(int i=0;i<a;i++){
        cin>>arr[i];
    }
    for(int i=a-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<a;i++){
        if(arr[i]%2==0){
            cout<<arr[i]<<" ";
        }
            else cout<<0<<" ";
            
        }
    }
