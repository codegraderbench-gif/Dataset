#include<iostream>
using namespace std;

int main(){
    int n;
    cin>> n;
  

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int X;
    cin>>X;
    
    for(int i=n-1;i>=0;i--){
        cout <<arr[i]<<" ";
    }
    int sum=0;
    

    for(int i=0;i<n;i++){
        if(arr[i]>X){
            sum+=arr[i];
        }
    }
    cout<< endl<<sum;


    return 0;
}