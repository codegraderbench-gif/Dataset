#include<iostream>
using namespace std;
int main(){
    int n,x,sum;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>x;
    int i=0;
    while (i<n){
        if(arr[i]>x){
            sum=sum+arr[i];
        }
        i++;
    };
        
    
    for (int k=n-1;k>=0;k--){
        cout<<arr[k]<<" ";
    };
    cout<<" "<<endl;
    cout <<sum-2;
  
    }
